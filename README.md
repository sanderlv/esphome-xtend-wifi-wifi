# ESPHome Intergas Xtend: WiFi-to-WiFi bridge

Read and adjust your **Intergas Xtend** hybrid heat pump in **Home Assistant**, fully local, with two stacked ESP32 boards running **ESPHome**. No cloud, no custom integration.

> Tested on Xtend firmware **V0.90** (web-app v0.6.2) and **V1.31** (web-app v0.8.2). Reported working on **V1.10** (web-app v0.7.0). ESP-1 detects the firmware itself, see [Firmware](#firmware). Pull requests for other firmware versions are welcome.

## Features

- **80+ sensors**: power, COP, energy (works with the Energy dashboard), temperatures, refrigerant circuit, status, error and lockout codes, boiler data, pump and heater counters.
- **xStore** (domestic hot water tank): optional sensors, switched on with **Xtend xStore Installed**.
- **Service menu parameters**: the most useful settings are always available; **Expert Mode** gives access to any parameter P000–P255.
- **OTA updates** for both boards, including the one on the Xtend's network.
- **Diagnostics**: data watchdog, link and WiFi health, remote restart.

<img width="420" alt="Xtend service parameters in Home Assistant" src="images/xtend-parameters.gif" />

## How it works

The Xtend has no ethernet. Its local API (`10.20.30.1`) is only reachable on the Xtend's own WiFi access point, and one ESP32 cannot be on two WiFi networks at the same time. So two boards share the work and talk over UART:

| Board | Network | What it does |
|---|---|---|
| **ESP-1** (`esp-1.yaml`) | Xtend WiFi | Polls the Xtend API every 10 s, reads the service parameters every 5 min, writes parameters on request, sends everything to ESP-2 |
| **ESP-2** (`esp-2.yaml`) | Home WiFi | Turns the data into Home Assistant entities and sends commands (maintenance, restart, parameter writes) to ESP-1 |

## Hardware

- 2× ESP32-S3 board (the configs use the **Lolin S3 Mini**)
- Pin headers to stack the boards: one female row, one male row
- One USB power supply: only one board needs power, the other is fed through the 5V pin

<img width="313" height="233" alt="Stacked ESP32 boards" src="https://github.com/user-attachments/assets/251ef023-6764-42bf-aeac-7c378c0783f6" />

<img width="318" height="366" alt="Stacked ESP32 boards, side view" src="https://github.com/user-attachments/assets/8fb8eb4b-185a-4cfb-b071-2ee483100aed" />

### Wiring

| ESP-1 | ESP-2 | Purpose |
|---|---|---|
| GPIO16 (TX) | GPIO16 (RX) | Data, ESP-1 → ESP-2 |
| GPIO18 (RX) | GPIO18 (TX) | Commands, ESP-2 → ESP-1 (maintenance, restart, parameters) |
| GND | GND | |
| 5V | 5V | Power one board, the other is fed through this pin |

## Installation

1. **Fill in the settings** (see the table below).
2. **Flash ESP-1 over USB.** This first flash has to be done by cable, because ESP-1 lives on the Xtend's network.
3. **Flash ESP-2** over USB or from the ESPHome dashboard.
4. **Add ESP-2 to Home Assistant.** It is discovered automatically under *Settings → Devices & services*.
5. **Give ESP-1 a DHCP reservation** on your home WiFi and put that address in `use_address` in `esp-1.yaml`. You need it for OTA updates later.

### Settings

| File | Setting | What to fill in |
|---|---|---|
| `esp-1.yaml` | `xtend_ssid` / `xtend_password` | WiFi name and password of your Xtend |
| `esp-1.yaml` | `home_ssid` / `home_password` | Your home WiFi, only used for OTA updates |
| `esp-1.yaml` | `xtend_service_code` | Service menu code, only needed to write parameters. Default `15` |
| `esp-1.yaml` | `use_address` | DHCP reservation of ESP-1 on your home WiFi |
| `esp-2.yaml` | `ssid` / `password` | Your home WiFi |
| `secrets.yaml` | `Fallback_Hotspot` | Password for the fallback hotspot of ESP-2 |

ESP-1 deliberately has no `api:`. It can never reach Home Assistant, and with `api:` but no client, ESPHome reboots it every 15 minutes.

Place ESP-1 as close to the Xtend as you can. With a weak signal the connection can drop after a while; right next to the unit (around -40 dBm) it runs stable. Check **Xtend Poller WiFi Signal**.

## Firmware

| Xtend firmware | Web app | Boiler control fields | Notes |
|---|---|---|---|
| V0.90 | v0.6.2 | yes | Tested on my own unit |
| V1.10 | v0.7.0 | no | Reported working in [issue #2](https://github.com/sanderlv/esphome-xtend-wifi-wifi/issues/2) |
| V1.31 | v0.8.2 | no | Tested on my own unit (December 2026) |

Firmware V1.10 and newer no longer has fields `b28c` and `b2bc`. When they are requested, the Xtend does not answer at all, which looks like a connection problem (**Xtend API Reachable** off).

ESP-1 handles this itself. It first reads the firmware version (field `47e0`) and only asks for `b28c` and `b2bc` on firmware older than V1.10. Until the version is known, and after a request that gets no answer (for example after a firmware update of the Xtend), it asks only for the fields every firmware has and reads the version again. On V1.10 and newer **Xtend Boiler Control Flags** and **Xtend Boiler Flame State (raw)** stay unknown.

### Extra fields (V1.31 and newer)

On firmware V1.31 and newer ESP-1 also asks for these fields. If a request with them fails three times in a row, it stops asking for them until the next reboot, so an unknown field can never block the rest.

| Field | Entity |
|---|---|
| `658a` | Xtend Requested Compressor Frequency |
| `6c61` | Xtend Fan 2 Speed |
| `4a22` / `4eeb` | Xtend Heat Pump, Crankcase Heater Starts / Hours |
| `4a3c` / `4e13` | Xtend Heat Pump, Water Pump Starts / Hours |
| `4aeb` / `4e3a` | Xtend Heat Pump, Base Pan Heater Starts / Hours |
| `7fec` | Xtend Operational Mode (raw) |
| `621d` / `62ed` | Xtend System, CH Water, Supply / Setpoint |
| `61eb`, `610b`, `6115`, `61ba`, `6101`, `6117` | xStore: setpoint, temperature, available (%), volume, available volume, status (raw) |

The names come from the labels next to these fields in the Xtend web app. The xStore sensors are not tested (my unit has no xStore) and stay unknown until **Xtend xStore Installed** is switched on.

After a firmware update, check which fields still exist: a field code is the block code plus the field code as used in the web app's JavaScript (`chunks_app.*.js`). Test the request in a browser on the Xtend WiFi: `http://10.20.30.1/api/stats/values?fields=...`.

## Updating ESP-1 (OTA)

ESP-1 is on the Xtend's network, so the ESPHome dashboard cannot reach it directly.

1. Press **Xtend Poller Maintenance Mode** on the ESP-2 device in Home Assistant.
2. ESP-1 joins your home WiFi for 10 minutes. Flash it from the ESPHome dashboard in that window.
3. Any reboot, including the one after the update, sends ESP-1 back to the Xtend WiFi.

## Service parameters

The settings behind the service menu of the Xtend are read every 5 minutes. Reading needs no login. A write logs in with the service code, writes one parameter and reads everything back, so Home Assistant always shows what the Xtend really stored.

> ⚠️ Wrong service parameters can stop your heating or damage the heat pump. Change only what you understand, write down the old value first, and do not automate frequent writes: every write is stored in the Xtend's memory.

### Always available

Under **Configuration** on the ESP-2 device page:

| Entity | What it does |
|---|---|
| Xtend P061 Max Compressor Speed Heating | Maximum compressor speed when heating, in % |
| Xtend P100 Hybrid Mode | How heat pump and boiler work together (all electric, minimum COP, ecological, economical, ...) |
| Xtend P101 Minimum COP | Below this COP the boiler takes over |
| Xtend P102 Bivalent Point | Above this outside temperature the boiler may not assist |
| Xtend P103 Boiler Only Below Outside Temperature | Below this outside temperature only the boiler heats |
| Xtend P104 Heat Pump Stop Above Return Temperature | Above this return temperature only the boiler heats |
| Xtend P157 / P158 / P159 Skip Compressor Frequency 1 / 2 / 3 | Compressor frequencies to skip, against resonance noise. `0` = off |
| Xtend P167 Silent Mode Compressor Percentage | Compressor limit in silent mode (used when P172 = 2) |
| Xtend P171 Silent Mode Off Below Outside Temperature | Silent mode is blocked below this outside temperature |
| Xtend P172 Silent Mode | Off, fixed 5 dB lower, limited to P167, or 5 dB lower below P171 |
| Xtend P192 Heating Curve Slope | Slope of the heating curve |
| Xtend P194 Max System Supply Temperature | Maximum supply temperature of Xtend and boiler together |
| Xtend P210 Heating Curve Shift | Moves the heating curve up or down |

Ranges come from the Xtend installation manual. P061 is not in the manual; 20–100 % is assumed.

### Expert Mode: any parameter

1. Turn on **Xtend Expert Mode**. It switches itself off after 10 minutes.
2. Enter the number in **Xtend Parameter Number**, e.g. `123` for P123.
3. Read the value in **Xtend Parameter Current Value**.
4. Enter the new value in **Xtend Parameter New Value** and press **Xtend Write Parameter**.

Values in Expert Mode are raw, as the API gives them: P101 `20` means COP 2.0, P192 `50` means slope 0.50.

**Xtend Parameter Write Status** shows the result of the last write. A value that is already set is not written again.

## Diagnostics

| Entity | Meaning |
|---|---|
| Xtend Data OK | Off when no Xtend data arrived for 60 s. Numeric sensors then go to unknown instead of freezing at their last value |
| Xtend API Reachable | ESP-1 gets an answer from the Xtend API |
| Xtend Poller Link | ESP-2 hears from ESP-1 |
| Xtend Poller WiFi Signal / Uptime / SSID / IP | Health of ESP-1 |
| Xtend Poller Restart | Restarts ESP-1 remotely |

Fields the Xtend reports as not available (32767) show as unknown. Not every Xtend/boiler combination provides **Xtend Boiler, CH Water, Return**, and **Xtend Boiler, CH Water, Setpoint** only has a value while the Xtend asks the boiler for heat.

## Example

<img width="423" height="1358" alt="Xtend entities in Home Assistant" src="https://github.com/user-attachments/assets/8da9e28a-c9f6-44da-8721-6e3009c3753a" />

## Credits

Built with the help of:

- [thomasvt1/xtend-bridge](https://github.com/thomasvt1/xtend-bridge), including [parse-message.js](https://github.com/thomasvt1/xtend-bridge/blob/main/parse-message.js)
- [WillemD61/XTEND-plugin](https://github.com/WillemD61/XTEND-plugin)
- [DSchoutsen/HA_connection_Xtend](https://github.com/DSchoutsen/HA_connection_Xtend)
- [svdlinde42/ha-intergas-xtend-local-ap](https://github.com/svdlinde42/ha-intergas-xtend-local-ap) (service parameter API)
