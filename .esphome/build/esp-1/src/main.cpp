// Auto generated code by esphome
// ========== AUTO GENERATED INCLUDE BLOCK BEGIN ===========
#include "esphome.h"
using namespace esphome;
alignas(logger::Logger) static unsigned char logger__logger_logger_id__pstorage[sizeof(logger::Logger)];
static logger::Logger *const logger_logger_id = reinterpret_cast<logger::Logger *>(logger__logger_logger_id__pstorage);
#ifndef __PICOLIBC__
using std::isnan;
#endif
using std::min;
using std::max;
#include <new>
using namespace sensor;
using namespace text_sensor;
alignas(wifi::WiFiComponent) static unsigned char wifi__wifi_wificomponent_id__pstorage[sizeof(wifi::WiFiComponent)];
static wifi::WiFiComponent *const wifi_wificomponent_id = reinterpret_cast<wifi::WiFiComponent *>(wifi__wifi_wificomponent_id__pstorage);
alignas(mdns::MDNSComponent) static unsigned char mdns__mdns_mdnscomponent_id__pstorage[sizeof(mdns::MDNSComponent)];
static mdns::MDNSComponent *const mdns_mdnscomponent_id = reinterpret_cast<mdns::MDNSComponent *>(mdns__mdns_mdnscomponent_id__pstorage);
alignas(network::NetworkComponent) static unsigned char network__network_networkcomponent_id__pstorage[sizeof(network::NetworkComponent)];
static network::NetworkComponent *const network_networkcomponent_id = reinterpret_cast<network::NetworkComponent *>(network__network_networkcomponent_id__pstorage);
alignas(esphome::ESPHomeOTAComponent) static unsigned char esphome__esphome_esphomeotacomponent_id__pstorage[sizeof(esphome::ESPHomeOTAComponent)];
static esphome::ESPHomeOTAComponent *const esphome_esphomeotacomponent_id = reinterpret_cast<esphome::ESPHomeOTAComponent *>(esphome__esphome_esphomeotacomponent_id__pstorage);
alignas(preferences::IntervalSyncer) static unsigned char preferences__preferences_intervalsyncer_id__pstorage[sizeof(preferences::IntervalSyncer)];
static preferences::IntervalSyncer *const preferences_intervalsyncer_id = reinterpret_cast<preferences::IntervalSyncer *>(preferences__preferences_intervalsyncer_id__pstorage);
alignas(safe_mode::SafeModeComponent) static unsigned char safe_mode__safe_mode_safemodecomponent_id__pstorage[sizeof(safe_mode::SafeModeComponent)];
static safe_mode::SafeModeComponent *const safe_mode_safemodecomponent_id = reinterpret_cast<safe_mode::SafeModeComponent *>(safe_mode__safe_mode_safemodecomponent_id__pstorage);
alignas(StartupTrigger) static unsigned char esphome__startuptrigger_id__pstorage[sizeof(StartupTrigger)];
static StartupTrigger *const startuptrigger_id = reinterpret_cast<StartupTrigger *>(esphome__startuptrigger_id__pstorage);
alignas(DelayAction<>) static unsigned char esphome__delayaction_id__pstorage[sizeof(DelayAction<>)];
static DelayAction<> *const delayaction_id = reinterpret_cast<DelayAction<> *>(esphome__delayaction_id__pstorage);
using namespace json;
using namespace uart;
alignas(uart::IDFUARTComponent) static unsigned char uart__uart_bus__pstorage[sizeof(uart::IDFUARTComponent)];
static uart::IDFUARTComponent *const uart_bus = reinterpret_cast<uart::IDFUARTComponent *>(uart__uart_bus__pstorage);
alignas(esp32::ESP32InternalGPIOPin) static unsigned char esp32__esp32_esp32internalgpiopin_id__pstorage[sizeof(esp32::ESP32InternalGPIOPin)];
static esp32::ESP32InternalGPIOPin *const esp32_esp32internalgpiopin_id = reinterpret_cast<esp32::ESP32InternalGPIOPin *>(esp32__esp32_esp32internalgpiopin_id__pstorage);
alignas(esp32::ESP32InternalGPIOPin) static unsigned char esp32__esp32_esp32internalgpiopin_id_2__pstorage[sizeof(esp32::ESP32InternalGPIOPin)];
static esp32::ESP32InternalGPIOPin *const esp32_esp32internalgpiopin_id_2 = reinterpret_cast<esp32::ESP32InternalGPIOPin *>(esp32__esp32_esp32internalgpiopin_id_2__pstorage);
alignas(http_request::HttpRequestIDF) static unsigned char http_request__http_request_httprequestidf_id__pstorage[sizeof(http_request::HttpRequestIDF)];
static http_request::HttpRequestIDF *const http_request_httprequestidf_id = reinterpret_cast<http_request::HttpRequestIDF *>(http_request__http_request_httprequestidf_id__pstorage);
alignas(wifi_signal::WiFiSignalSensor) static unsigned char wifi_signal__poller_rssi__pstorage[sizeof(wifi_signal::WiFiSignalSensor)];
static wifi_signal::WiFiSignalSensor *const poller_rssi = reinterpret_cast<wifi_signal::WiFiSignalSensor *>(wifi_signal__poller_rssi__pstorage);
alignas(uptime::UptimeSecondsSensor) static unsigned char uptime__poller_uptime__pstorage[sizeof(uptime::UptimeSecondsSensor)];
static uptime::UptimeSecondsSensor *const poller_uptime = reinterpret_cast<uptime::UptimeSecondsSensor *>(uptime__poller_uptime__pstorage);
alignas(wifi_info::SSIDWiFiInfo) static unsigned char wifi_info__poller_ssid__pstorage[sizeof(wifi_info::SSIDWiFiInfo)];
static wifi_info::SSIDWiFiInfo *const poller_ssid = reinterpret_cast<wifi_info::SSIDWiFiInfo *>(wifi_info__poller_ssid__pstorage);
alignas(wifi_info::IPAddressWiFiInfo) static unsigned char wifi_info__poller_ip__pstorage[sizeof(wifi_info::IPAddressWiFiInfo)];
static wifi_info::IPAddressWiFiInfo *const poller_ip = reinterpret_cast<wifi_info::IPAddressWiFiInfo *>(wifi_info__poller_ip__pstorage);
alignas(script::SingleScript<>) static unsigned char script__read_version__pstorage[sizeof(script::SingleScript<>)];
static script::SingleScript<> *const read_version = reinterpret_cast<script::SingleScript<> *>(script__read_version__pstorage);
alignas(script::SingleScript<>) static unsigned char script__enter_maintenance__pstorage[sizeof(script::SingleScript<>)];
static script::SingleScript<> *const enter_maintenance = reinterpret_cast<script::SingleScript<> *>(script__enter_maintenance__pstorage);
alignas(script::SingleScript<>) static unsigned char script__read_params__pstorage[sizeof(script::SingleScript<>)];
static script::SingleScript<> *const read_params = reinterpret_cast<script::SingleScript<> *>(script__read_params__pstorage);
alignas(script::QueueingScript<std::string, int>) static unsigned char script__write_param__pstorage[sizeof(script::QueueingScript<std::string, int>)];
static script::QueueingScript<std::string, int> *const write_param = reinterpret_cast<script::QueueingScript<std::string, int> *>(script__write_param__pstorage);
alignas(script::QueueingScript<bool, std::string>) static unsigned char script__report_write__pstorage[sizeof(script::QueueingScript<bool, std::string>)];
static script::QueueingScript<bool, std::string> *const report_write = reinterpret_cast<script::QueueingScript<bool, std::string> *>(script__report_write__pstorage);
alignas(http_request::HttpRequestSendAction<>) static unsigned char http_request__http_request_httprequestsendaction_id__pstorage[sizeof(http_request::HttpRequestSendAction<>)];
static http_request::HttpRequestSendAction<> *const http_request_httprequestsendaction_id = reinterpret_cast<http_request::HttpRequestSendAction<> *>(http_request__http_request_httprequestsendaction_id__pstorage);
alignas(interval::IntervalTrigger) static unsigned char interval__interval_intervaltrigger_id__pstorage[sizeof(interval::IntervalTrigger)];
static interval::IntervalTrigger *const interval_intervaltrigger_id = reinterpret_cast<interval::IntervalTrigger *>(interval__interval_intervaltrigger_id__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id = reinterpret_cast<Automation<> *>(esphome__automation_id__pstorage);
static void esphome__applyaction_id__fn();
alignas(ApplyAction<esphome__applyaction_id__fn>) static unsigned char esphome__applyaction_id__pstorage[sizeof(ApplyAction<esphome__applyaction_id__fn>)];
static ApplyAction<esphome__applyaction_id__fn> *const applyaction_id = reinterpret_cast<ApplyAction<esphome__applyaction_id__fn> *>(esphome__applyaction_id__pstorage);
alignas(globals::GlobalsComponent<bool>) static unsigned char globals__maintenance_mode__pstorage[sizeof(globals::GlobalsComponent<bool>)];
static globals::GlobalsComponent<bool> *const maintenance_mode = reinterpret_cast<globals::GlobalsComponent<bool> *>(globals__maintenance_mode__pstorage);
alignas(globals::GlobalsComponent<bool>) static unsigned char globals__http_ok__pstorage[sizeof(globals::GlobalsComponent<bool>)];
static globals::GlobalsComponent<bool> *const http_ok = reinterpret_cast<globals::GlobalsComponent<bool> *>(globals__http_ok__pstorage);
alignas(globals::GlobalsComponent<std::string>) static unsigned char globals__cmd_buffer__pstorage[sizeof(globals::GlobalsComponent<std::string>)];
static globals::GlobalsComponent<std::string> *const cmd_buffer = reinterpret_cast<globals::GlobalsComponent<std::string> *>(globals__cmd_buffer__pstorage);
alignas(globals::GlobalsComponent<std::string>) static unsigned char globals__write_name__pstorage[sizeof(globals::GlobalsComponent<std::string>)];
static globals::GlobalsComponent<std::string> *const write_name = reinterpret_cast<globals::GlobalsComponent<std::string> *>(globals__write_name__pstorage);
alignas(globals::GlobalsComponent<int>) static unsigned char globals__write_value__pstorage[sizeof(globals::GlobalsComponent<int>)];
static globals::GlobalsComponent<int> *const write_value = reinterpret_cast<globals::GlobalsComponent<int> *>(globals__write_value__pstorage);
alignas(globals::GlobalsComponent<std::string>) static unsigned char globals__auth_cookie__pstorage[sizeof(globals::GlobalsComponent<std::string>)];
static globals::GlobalsComponent<std::string> *const auth_cookie = reinterpret_cast<globals::GlobalsComponent<std::string> *>(globals__auth_cookie__pstorage);
alignas(globals::GlobalsComponent<bool>) static unsigned char globals__version_known__pstorage[sizeof(globals::GlobalsComponent<bool>)];
static globals::GlobalsComponent<bool> *const version_known = reinterpret_cast<globals::GlobalsComponent<bool> *>(globals__version_known__pstorage);
alignas(globals::GlobalsComponent<bool>) static unsigned char globals__boiler_fields__pstorage[sizeof(globals::GlobalsComponent<bool>)];
static globals::GlobalsComponent<bool> *const boiler_fields = reinterpret_cast<globals::GlobalsComponent<bool> *>(globals__boiler_fields__pstorage);
alignas(Automation<std::shared_ptr<http_request::HttpContainer>, std::string &>) static unsigned char esphome__automation_id_2__pstorage[sizeof(Automation<std::shared_ptr<http_request::HttpContainer>, std::string &>)];
static Automation<std::shared_ptr<http_request::HttpContainer>, std::string &> *const automation_id_2 = reinterpret_cast<Automation<std::shared_ptr<http_request::HttpContainer>, std::string &> *>(esphome__automation_id_2__pstorage);
alignas(StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &>) static unsigned char esphome__lambdaaction_id__pstorage[sizeof(StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &>)];
static StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &> *const lambdaaction_id = reinterpret_cast<StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &> *>(esphome__lambdaaction_id__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_3__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_3 = reinterpret_cast<Automation<> *>(esphome__automation_id_3__pstorage);
alignas(StatelessLambdaAction<>) static unsigned char esphome__lambdaaction_id_2__pstorage[sizeof(StatelessLambdaAction<>)];
static StatelessLambdaAction<> *const lambdaaction_id_2 = reinterpret_cast<StatelessLambdaAction<> *>(esphome__lambdaaction_id_2__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_4__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_4 = reinterpret_cast<Automation<> *>(esphome__automation_id_4__pstorage);
alignas(wifi::WiFiConfigureAction<>) static unsigned char wifi__wifi_wificonfigureaction_id__pstorage[sizeof(wifi::WiFiConfigureAction<>)];
static wifi::WiFiConfigureAction<> *const wifi_wificonfigureaction_id = reinterpret_cast<wifi::WiFiConfigureAction<> *>(wifi__wifi_wificonfigureaction_id__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_5__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_5 = reinterpret_cast<Automation<> *>(esphome__automation_id_5__pstorage);
alignas(StatelessLambdaAction<>) static unsigned char esphome__lambdaaction_id_4__pstorage[sizeof(StatelessLambdaAction<>)];
static StatelessLambdaAction<> *const lambdaaction_id_4 = reinterpret_cast<StatelessLambdaAction<> *>(esphome__lambdaaction_id_4__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_6__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_6 = reinterpret_cast<Automation<> *>(esphome__automation_id_6__pstorage);
static void esphome__lambdaaction_id_5__fn(const int & esphome__running);
alignas(ApplyRunAction<esphome__lambdaaction_id_5__fn>) static unsigned char esphome__lambdaaction_id_5__pstorage[sizeof(ApplyRunAction<esphome__lambdaaction_id_5__fn>)];
static ApplyRunAction<esphome__lambdaaction_id_5__fn> *const lambdaaction_id_5 = reinterpret_cast<ApplyRunAction<esphome__lambdaaction_id_5__fn> *>(esphome__lambdaaction_id_5__pstorage);
alignas(DelayAction<>) static unsigned char esphome__delayaction_id_2__pstorage[sizeof(DelayAction<>)];
static DelayAction<> *const delayaction_id_2 = reinterpret_cast<DelayAction<> *>(esphome__delayaction_id_2__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_7__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_7 = reinterpret_cast<Automation<> *>(esphome__automation_id_7__pstorage);
static void esphome__lambdaaction_id_3__fn(const int & esphome__running);
alignas(ApplyRunAction<esphome__lambdaaction_id_3__fn>) static unsigned char esphome__lambdaaction_id_3__pstorage[sizeof(ApplyRunAction<esphome__lambdaaction_id_3__fn>)];
static ApplyRunAction<esphome__lambdaaction_id_3__fn> *const lambdaaction_id_3 = reinterpret_cast<ApplyRunAction<esphome__lambdaaction_id_3__fn> *>(esphome__lambdaaction_id_3__pstorage);
static void esphome__lambdaaction_id_7__fn(const int & esphome__running);
alignas(ApplyRunAction<esphome__lambdaaction_id_7__fn>) static unsigned char esphome__lambdaaction_id_7__pstorage[sizeof(ApplyRunAction<esphome__lambdaaction_id_7__fn>)];
static ApplyRunAction<esphome__lambdaaction_id_7__fn> *const lambdaaction_id_7 = reinterpret_cast<ApplyRunAction<esphome__lambdaaction_id_7__fn> *>(esphome__lambdaaction_id_7__pstorage);
alignas(http_request::HttpRequestSendAction<>) static unsigned char http_request__http_request_httprequestsendaction_id_2__pstorage[sizeof(http_request::HttpRequestSendAction<>)];
static http_request::HttpRequestSendAction<> *const http_request_httprequestsendaction_id_2 = reinterpret_cast<http_request::HttpRequestSendAction<> *>(http_request__http_request_httprequestsendaction_id_2__pstorage);
alignas(Automation<std::shared_ptr<http_request::HttpContainer>, std::string &>) static unsigned char esphome__automation_id_8__pstorage[sizeof(Automation<std::shared_ptr<http_request::HttpContainer>, std::string &>)];
static Automation<std::shared_ptr<http_request::HttpContainer>, std::string &> *const automation_id_8 = reinterpret_cast<Automation<std::shared_ptr<http_request::HttpContainer>, std::string &> *>(esphome__automation_id_8__pstorage);
alignas(StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &>) static unsigned char esphome__lambdaaction_id_9__pstorage[sizeof(StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &>)];
static StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &> *const lambdaaction_id_9 = reinterpret_cast<StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &> *>(esphome__lambdaaction_id_9__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_9__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_9 = reinterpret_cast<Automation<> *>(esphome__automation_id_9__pstorage);
alignas(StatelessLambdaAction<>) static unsigned char esphome__lambdaaction_id_10__pstorage[sizeof(StatelessLambdaAction<>)];
static StatelessLambdaAction<> *const lambdaaction_id_10 = reinterpret_cast<StatelessLambdaAction<> *>(esphome__lambdaaction_id_10__pstorage);
alignas(StatelessLambdaCondition<>) static unsigned char esphome__lambdacondition_id__pstorage[sizeof(StatelessLambdaCondition<>)];
static StatelessLambdaCondition<> *const lambdacondition_id = reinterpret_cast<StatelessLambdaCondition<> *>(esphome__lambdacondition_id__pstorage);
static bool esphome__applycondition_id__fn();
alignas(ApplyCondition<esphome__applycondition_id__fn>) static unsigned char esphome__applycondition_id__pstorage[sizeof(ApplyCondition<esphome__applycondition_id__fn>)];
static ApplyCondition<esphome__applycondition_id__fn> *const applycondition_id = reinterpret_cast<ApplyCondition<esphome__applycondition_id__fn> *>(esphome__applycondition_id__pstorage);
alignas(AndCondition<2>) static unsigned char esphome__andcondition_id__pstorage[sizeof(AndCondition<2>)];
static AndCondition<2> *const andcondition_id = reinterpret_cast<AndCondition<2> *>(esphome__andcondition_id__pstorage);
alignas(IfAction<false>) static unsigned char esphome__ifaction_id__pstorage[sizeof(IfAction<false>)];
static IfAction<false> *const ifaction_id = reinterpret_cast<IfAction<false> *>(esphome__ifaction_id__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_10__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_10 = reinterpret_cast<Automation<> *>(esphome__automation_id_10__pstorage);
alignas(http_request::HttpRequestSendAction<std::string, int>) static unsigned char http_request__http_request_httprequestsendaction_id_3__pstorage[sizeof(http_request::HttpRequestSendAction<std::string, int>)];
static http_request::HttpRequestSendAction<std::string, int> *const http_request_httprequestsendaction_id_3 = reinterpret_cast<http_request::HttpRequestSendAction<std::string, int> *>(http_request__http_request_httprequestsendaction_id_3__pstorage);
alignas(Automation<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>) static unsigned char esphome__automation_id_11__pstorage[sizeof(Automation<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>)];
static Automation<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int> *const automation_id_11 = reinterpret_cast<Automation<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int> *>(esphome__automation_id_11__pstorage);
alignas(StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>) static unsigned char esphome__lambdaaction_id_12__pstorage[sizeof(StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>)];
static StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int> *const lambdaaction_id_12 = reinterpret_cast<StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int> *>(esphome__lambdaaction_id_12__pstorage);
alignas(Automation<std::string, int>) static unsigned char esphome__automation_id_12__pstorage[sizeof(Automation<std::string, int>)];
static Automation<std::string, int> *const automation_id_12 = reinterpret_cast<Automation<std::string, int> *>(esphome__automation_id_12__pstorage);
alignas(StatelessLambdaAction<std::string, int>) static unsigned char esphome__lambdaaction_id_13__pstorage[sizeof(StatelessLambdaAction<std::string, int>)];
static StatelessLambdaAction<std::string, int> *const lambdaaction_id_13 = reinterpret_cast<StatelessLambdaAction<std::string, int> *>(esphome__lambdaaction_id_13__pstorage);
alignas(StatelessLambdaCondition<std::string, int>) static unsigned char esphome__lambdacondition_id_2__pstorage[sizeof(StatelessLambdaCondition<std::string, int>)];
static StatelessLambdaCondition<std::string, int> *const lambdacondition_id_2 = reinterpret_cast<StatelessLambdaCondition<std::string, int> *>(esphome__lambdacondition_id_2__pstorage);
static bool esphome__applycondition_id_2__fn(const std::remove_cvref_t<std::string> & name, const std::remove_cvref_t<int> & value);
alignas(ApplyCondition<esphome__applycondition_id_2__fn, std::string, int>) static unsigned char esphome__applycondition_id_2__pstorage[sizeof(ApplyCondition<esphome__applycondition_id_2__fn, std::string, int>)];
static ApplyCondition<esphome__applycondition_id_2__fn, std::string, int> *const applycondition_id_2 = reinterpret_cast<ApplyCondition<esphome__applycondition_id_2__fn, std::string, int> *>(esphome__applycondition_id_2__pstorage);
alignas(AndCondition<2, std::string, int>) static unsigned char esphome__andcondition_id_2__pstorage[sizeof(AndCondition<2, std::string, int>)];
static AndCondition<2, std::string, int> *const andcondition_id_2 = reinterpret_cast<AndCondition<2, std::string, int> *>(esphome__andcondition_id_2__pstorage);
alignas(IfAction<false, std::string, int>) static unsigned char esphome__ifaction_id_2__pstorage[sizeof(IfAction<false, std::string, int>)];
static IfAction<false, std::string, int> *const ifaction_id_2 = reinterpret_cast<IfAction<false, std::string, int> *>(esphome__ifaction_id_2__pstorage);
alignas(DelayAction<std::string, int>) static unsigned char esphome__delayaction_id_3__pstorage[sizeof(DelayAction<std::string, int>)];
static DelayAction<std::string, int> *const delayaction_id_3 = reinterpret_cast<DelayAction<std::string, int> *>(esphome__delayaction_id_3__pstorage);
alignas(http_request::HttpRequestSendAction<std::string, int>) static unsigned char http_request__http_request_httprequestsendaction_id_4__pstorage[sizeof(http_request::HttpRequestSendAction<std::string, int>)];
static http_request::HttpRequestSendAction<std::string, int> *const http_request_httprequestsendaction_id_4 = reinterpret_cast<http_request::HttpRequestSendAction<std::string, int> *>(http_request__http_request_httprequestsendaction_id_4__pstorage);
alignas(Automation<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>) static unsigned char esphome__automation_id_13__pstorage[sizeof(Automation<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>)];
static Automation<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int> *const automation_id_13 = reinterpret_cast<Automation<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int> *>(esphome__automation_id_13__pstorage);
alignas(StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>) static unsigned char esphome__lambdaaction_id_14__pstorage[sizeof(StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>)];
static StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int> *const lambdaaction_id_14 = reinterpret_cast<StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int> *>(esphome__lambdaaction_id_14__pstorage);
alignas(Automation<std::string, int>) static unsigned char esphome__automation_id_14__pstorage[sizeof(Automation<std::string, int>)];
static Automation<std::string, int> *const automation_id_14 = reinterpret_cast<Automation<std::string, int> *>(esphome__automation_id_14__pstorage);
alignas(StatelessLambdaAction<std::string, int>) static unsigned char esphome__lambdaaction_id_15__pstorage[sizeof(StatelessLambdaAction<std::string, int>)];
static StatelessLambdaAction<std::string, int> *const lambdaaction_id_15 = reinterpret_cast<StatelessLambdaAction<std::string, int> *>(esphome__lambdaaction_id_15__pstorage);
alignas(StatelessLambdaCondition<std::string, int>) static unsigned char esphome__lambdacondition_id_3__pstorage[sizeof(StatelessLambdaCondition<std::string, int>)];
static StatelessLambdaCondition<std::string, int> *const lambdacondition_id_3 = reinterpret_cast<StatelessLambdaCondition<std::string, int> *>(esphome__lambdacondition_id_3__pstorage);
alignas(IfAction<true, std::string, int>) static unsigned char esphome__ifaction_id_3__pstorage[sizeof(IfAction<true, std::string, int>)];
static IfAction<true, std::string, int> *const ifaction_id_3 = reinterpret_cast<IfAction<true, std::string, int> *>(esphome__ifaction_id_3__pstorage);
alignas(StatelessLambdaAction<std::string, int>) static unsigned char esphome__lambdaaction_id_16__pstorage[sizeof(StatelessLambdaAction<std::string, int>)];
static StatelessLambdaAction<std::string, int> *const lambdaaction_id_16 = reinterpret_cast<StatelessLambdaAction<std::string, int> *>(esphome__lambdaaction_id_16__pstorage);
alignas(DelayAction<std::string, int>) static unsigned char esphome__delayaction_id_4__pstorage[sizeof(DelayAction<std::string, int>)];
static DelayAction<std::string, int> *const delayaction_id_4 = reinterpret_cast<DelayAction<std::string, int> *>(esphome__delayaction_id_4__pstorage);
alignas(Automation<std::string, int>) static unsigned char esphome__automation_id_15__pstorage[sizeof(Automation<std::string, int>)];
static Automation<std::string, int> *const automation_id_15 = reinterpret_cast<Automation<std::string, int> *>(esphome__automation_id_15__pstorage);
alignas(StatelessLambdaAction<std::string, int>) static unsigned char esphome__lambdaaction_id_11__pstorage[sizeof(StatelessLambdaAction<std::string, int>)];
static StatelessLambdaAction<std::string, int> *const lambdaaction_id_11 = reinterpret_cast<StatelessLambdaAction<std::string, int> *>(esphome__lambdaaction_id_11__pstorage);
alignas(StatelessLambdaAction<std::string, int>) static unsigned char esphome__lambdaaction_id_17__pstorage[sizeof(StatelessLambdaAction<std::string, int>)];
static StatelessLambdaAction<std::string, int> *const lambdaaction_id_17 = reinterpret_cast<StatelessLambdaAction<std::string, int> *>(esphome__lambdaaction_id_17__pstorage);
alignas(StatelessLambdaAction<std::string, int>) static unsigned char esphome__lambdaaction_id_18__pstorage[sizeof(StatelessLambdaAction<std::string, int>)];
static StatelessLambdaAction<std::string, int> *const lambdaaction_id_18 = reinterpret_cast<StatelessLambdaAction<std::string, int> *>(esphome__lambdaaction_id_18__pstorage);
alignas(Automation<bool, std::string>) static unsigned char esphome__automation_id_16__pstorage[sizeof(Automation<bool, std::string>)];
static Automation<bool, std::string> *const automation_id_16 = reinterpret_cast<Automation<bool, std::string> *>(esphome__automation_id_16__pstorage);
alignas(StatelessLambdaAction<bool, std::string>) static unsigned char esphome__lambdaaction_id_19__pstorage[sizeof(StatelessLambdaAction<bool, std::string>)];
static StatelessLambdaAction<bool, std::string> *const lambdaaction_id_19 = reinterpret_cast<StatelessLambdaAction<bool, std::string> *>(esphome__lambdaaction_id_19__pstorage);
alignas(script::ScriptWaitAction<script::SingleScript<>>) static unsigned char script__script_scriptwaitaction_id__pstorage[sizeof(script::ScriptWaitAction<script::SingleScript<>>)];
static script::ScriptWaitAction<script::SingleScript<>> *const script_scriptwaitaction_id = reinterpret_cast<script::ScriptWaitAction<script::SingleScript<>> *>(script__script_scriptwaitaction_id__pstorage);
alignas(StatelessLambdaCondition<>) static unsigned char esphome__lambdacondition_id_5__pstorage[sizeof(StatelessLambdaCondition<>)];
static StatelessLambdaCondition<> *const lambdacondition_id_5 = reinterpret_cast<StatelessLambdaCondition<> *>(esphome__lambdacondition_id_5__pstorage);
alignas(IfAction<false>) static unsigned char esphome__ifaction_id_4__pstorage[sizeof(IfAction<false>)];
static IfAction<false> *const ifaction_id_4 = reinterpret_cast<IfAction<false> *>(esphome__ifaction_id_4__pstorage);
static void esphome__applyaction_id_3__fn();
alignas(ApplyAction<esphome__applyaction_id_3__fn>) static unsigned char esphome__applyaction_id_3__pstorage[sizeof(ApplyAction<esphome__applyaction_id_3__fn>)];
static ApplyAction<esphome__applyaction_id_3__fn> *const applyaction_id_3 = reinterpret_cast<ApplyAction<esphome__applyaction_id_3__fn> *>(esphome__applyaction_id_3__pstorage);
alignas(http_request::HttpRequestSendAction<>) static unsigned char http_request__http_request_httprequestsendaction_id_5__pstorage[sizeof(http_request::HttpRequestSendAction<>)];
static http_request::HttpRequestSendAction<> *const http_request_httprequestsendaction_id_5 = reinterpret_cast<http_request::HttpRequestSendAction<> *>(http_request__http_request_httprequestsendaction_id_5__pstorage);
alignas(Automation<std::shared_ptr<http_request::HttpContainer>, std::string &>) static unsigned char esphome__automation_id_17__pstorage[sizeof(Automation<std::shared_ptr<http_request::HttpContainer>, std::string &>)];
static Automation<std::shared_ptr<http_request::HttpContainer>, std::string &> *const automation_id_17 = reinterpret_cast<Automation<std::shared_ptr<http_request::HttpContainer>, std::string &> *>(esphome__automation_id_17__pstorage);
alignas(StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &>) static unsigned char esphome__lambdaaction_id_20__pstorage[sizeof(StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &>)];
static StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &> *const lambdaaction_id_20 = reinterpret_cast<StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &> *>(esphome__lambdaaction_id_20__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_18__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_18 = reinterpret_cast<Automation<> *>(esphome__automation_id_18__pstorage);
static void esphome__lambdaaction_id_21__fn(const int & esphome__running);
alignas(ApplyRunAction<esphome__lambdaaction_id_21__fn>) static unsigned char esphome__lambdaaction_id_21__pstorage[sizeof(ApplyRunAction<esphome__lambdaaction_id_21__fn>)];
static ApplyRunAction<esphome__lambdaaction_id_21__fn> *const lambdaaction_id_21 = reinterpret_cast<ApplyRunAction<esphome__lambdaaction_id_21__fn> *>(esphome__lambdaaction_id_21__pstorage);
alignas(StatelessLambdaCondition<>) static unsigned char esphome__lambdacondition_id_4__pstorage[sizeof(StatelessLambdaCondition<>)];
static StatelessLambdaCondition<> *const lambdacondition_id_4 = reinterpret_cast<StatelessLambdaCondition<> *>(esphome__lambdacondition_id_4__pstorage);
static bool esphome__applycondition_id_3__fn();
alignas(ApplyCondition<esphome__applycondition_id_3__fn>) static unsigned char esphome__applycondition_id_3__pstorage[sizeof(ApplyCondition<esphome__applycondition_id_3__fn>)];
static ApplyCondition<esphome__applycondition_id_3__fn> *const applycondition_id_3 = reinterpret_cast<ApplyCondition<esphome__applycondition_id_3__fn> *>(esphome__applycondition_id_3__pstorage);
alignas(AndCondition<2>) static unsigned char esphome__andcondition_id_3__pstorage[sizeof(AndCondition<2>)];
static AndCondition<2> *const andcondition_id_3 = reinterpret_cast<AndCondition<2> *>(esphome__andcondition_id_3__pstorage);
alignas(IfAction<false>) static unsigned char esphome__ifaction_id_5__pstorage[sizeof(IfAction<false>)];
static IfAction<false> *const ifaction_id_5 = reinterpret_cast<IfAction<false> *>(esphome__ifaction_id_5__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_19__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_19 = reinterpret_cast<Automation<> *>(esphome__automation_id_19__pstorage);
alignas(interval::IntervalTrigger) static unsigned char interval__interval_intervaltrigger_id_2__pstorage[sizeof(interval::IntervalTrigger)];
static interval::IntervalTrigger *const interval_intervaltrigger_id_2 = reinterpret_cast<interval::IntervalTrigger *>(interval__interval_intervaltrigger_id_2__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_20__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_20 = reinterpret_cast<Automation<> *>(esphome__automation_id_20__pstorage);
alignas(StatelessLambdaAction<>) static unsigned char esphome__lambdaaction_id_23__pstorage[sizeof(StatelessLambdaAction<>)];
static StatelessLambdaAction<> *const lambdaaction_id_23 = reinterpret_cast<StatelessLambdaAction<> *>(esphome__lambdaaction_id_23__pstorage);
alignas(interval::IntervalTrigger) static unsigned char interval__interval_intervaltrigger_id_3__pstorage[sizeof(interval::IntervalTrigger)];
static interval::IntervalTrigger *const interval_intervaltrigger_id_3 = reinterpret_cast<interval::IntervalTrigger *>(interval__interval_intervaltrigger_id_3__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_21__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_21 = reinterpret_cast<Automation<> *>(esphome__automation_id_21__pstorage);
alignas(StatelessLambdaAction<>) static unsigned char esphome__lambdaaction_id_24__pstorage[sizeof(StatelessLambdaAction<>)];
static StatelessLambdaAction<> *const lambdaaction_id_24 = reinterpret_cast<StatelessLambdaAction<> *>(esphome__lambdaaction_id_24__pstorage);
alignas(interval::IntervalTrigger) static unsigned char interval__interval_intervaltrigger_id_4__pstorage[sizeof(interval::IntervalTrigger)];
static interval::IntervalTrigger *const interval_intervaltrigger_id_4 = reinterpret_cast<interval::IntervalTrigger *>(interval__interval_intervaltrigger_id_4__pstorage);
alignas(Automation<>) static unsigned char esphome__automation_id_22__pstorage[sizeof(Automation<>)];
static Automation<> *const automation_id_22 = reinterpret_cast<Automation<> *>(esphome__automation_id_22__pstorage);
alignas(StatelessLambdaAction<>) static unsigned char esphome__lambdaaction_id_25__pstorage[sizeof(StatelessLambdaAction<>)];
static StatelessLambdaAction<> *const lambdaaction_id_25 = reinterpret_cast<StatelessLambdaAction<> *>(esphome__lambdaaction_id_25__pstorage);
static constexpr size_t ESPHOME_LOOPING_COMPONENT_COUNT = \
  (1 * HasLoopOverride<logger::Logger>::value) + \
  (1 * HasLoopOverride<wifi::WiFiComponent>::value) + \
  (1 * HasLoopOverride<mdns::MDNSComponent>::value) + \
  (1 * HasLoopOverride<network::NetworkComponent>::value) + \
  (1 * HasLoopOverride<esphome::ESPHomeOTAComponent>::value) + \
  (1 * HasLoopOverride<preferences::IntervalSyncer>::value) + \
  (1 * HasLoopOverride<safe_mode::SafeModeComponent>::value) + \
  (1 * HasLoopOverride<StartupTrigger>::value) + \
  (1 * HasLoopOverride<uart::IDFUARTComponent>::value) + \
  (1 * HasLoopOverride<http_request::HttpRequestIDF>::value) + \
  (1 * HasLoopOverride<wifi_signal::WiFiSignalSensor>::value) + \
  (1 * HasLoopOverride<uptime::UptimeSecondsSensor>::value) + \
  (1 * HasLoopOverride<wifi_info::SSIDWiFiInfo>::value) + \
  (1 * HasLoopOverride<wifi_info::IPAddressWiFiInfo>::value) + \
  (1 * HasLoopOverride<script::QueueingScript<std::string, int>>::value) + \
  (1 * HasLoopOverride<script::QueueingScript<bool, std::string>>::value) + \
  (4 * HasLoopOverride<interval::IntervalTrigger>::value) + \
  (4 * HasLoopOverride<globals::GlobalsComponent<bool>>::value) + \
  (3 * HasLoopOverride<globals::GlobalsComponent<std::string>>::value) + \
  (1 * HasLoopOverride<globals::GlobalsComponent<int>>::value) + \
  (1 * HasLoopOverride<wifi::WiFiConfigureAction<>>::value) + \
  (1 * HasLoopOverride<script::ScriptWaitAction<script::SingleScript<>>>::value);
namespace esphome {
static const char COMP_SRC_TABLE_STR_0[] PROGMEM = "logger";
static const char COMP_SRC_TABLE_STR_1[] PROGMEM = "wifi";
static const char COMP_SRC_TABLE_STR_2[] PROGMEM = "mdns";
static const char COMP_SRC_TABLE_STR_3[] PROGMEM = "network";
static const char COMP_SRC_TABLE_STR_4[] PROGMEM = "esphome.ota";
static const char COMP_SRC_TABLE_STR_5[] PROGMEM = "preferences";
static const char COMP_SRC_TABLE_STR_6[] PROGMEM = "safe_mode";
static const char COMP_SRC_TABLE_STR_7[] PROGMEM = "esphome.coroutine";
static const char COMP_SRC_TABLE_STR_8[] PROGMEM = "uart";
static const char COMP_SRC_TABLE_STR_9[] PROGMEM = "http_request";
static const char COMP_SRC_TABLE_STR_10[] PROGMEM = "wifi_signal.sensor";
static const char COMP_SRC_TABLE_STR_11[] PROGMEM = "uptime.sensor";
static const char COMP_SRC_TABLE_STR_12[] PROGMEM = "wifi_info.text_sensor";
static const char COMP_SRC_TABLE_STR_13[] PROGMEM = "script";
static const char COMP_SRC_TABLE_STR_14[] PROGMEM = "interval";
static const char COMP_SRC_TABLE_STR_15[] PROGMEM = "globals";
static const char *const COMP_SRC_TABLE[] PROGMEM = {COMP_SRC_TABLE_STR_0, COMP_SRC_TABLE_STR_1, COMP_SRC_TABLE_STR_2, COMP_SRC_TABLE_STR_3, COMP_SRC_TABLE_STR_4, COMP_SRC_TABLE_STR_5, COMP_SRC_TABLE_STR_6, COMP_SRC_TABLE_STR_7, COMP_SRC_TABLE_STR_8, COMP_SRC_TABLE_STR_9, COMP_SRC_TABLE_STR_10, COMP_SRC_TABLE_STR_11, COMP_SRC_TABLE_STR_12, COMP_SRC_TABLE_STR_13, COMP_SRC_TABLE_STR_14, COMP_SRC_TABLE_STR_15};
const LogString *component_source_lookup(uint8_t index) {
  if (index == 0 || index > 16) return LOG_STR("<unknown>");
  return reinterpret_cast<const LogString *>(
    progmem_read_ptr(&COMP_SRC_TABLE[index - 1]));
}
}  // namespace esphome
namespace esphome {
static const char ENTITY_DC_TABLE_STR_0[] PROGMEM = "signal_strength";
static const char ENTITY_DC_TABLE_STR_1[] PROGMEM = "duration";
static const char ENTITY_DC_TABLE_EMPTY[] PROGMEM = "";
static const char *const ENTITY_DC_TABLE[] PROGMEM = {ENTITY_DC_TABLE_STR_0, ENTITY_DC_TABLE_STR_1};
const char *entity_device_class_lookup(uint8_t index) {
  if (index == 0 || index > 2) return ENTITY_DC_TABLE_EMPTY;
  return progmem_read_ptr(&ENTITY_DC_TABLE[index - 1]);
}

static const char *const ENTITY_UOM_TABLE[] PROGMEM = {"dBm", "s"};
const char *entity_uom_lookup(uint8_t index) {
  if (index == 0 || index > 2) return "";
  return progmem_read_ptr(&ENTITY_UOM_TABLE[index - 1]);
}

static const char ENTITY_ICON_TABLE_STR_0[] PROGMEM = "mdi:timer-outline";
static const char ENTITY_ICON_TABLE_EMPTY[] PROGMEM = "";
static const char *const ENTITY_ICON_TABLE[] PROGMEM = {ENTITY_ICON_TABLE_STR_0};
const char *entity_icon_lookup(uint8_t index) {
  if (index == 0 || index > 1) return ENTITY_ICON_TABLE_EMPTY;
  return progmem_read_ptr(&ENTITY_ICON_TABLE[index - 1]);
}

}  // namespace esphome
static void esphome__applyaction_id__fn() {
  ::read_params->execute();
}
static void esphome__lambdaaction_id_5__fn(const int & esphome__running) {
  {
  []() -> void {
    ESP_LOGD("main", "Maintenance mode: home WiFi failed, rebooting to Xtend WiFi");
  }();
  }
  if (!esphome__running)
    return;
  {
  []() -> void {
    #line 178 "esp-1.yaml"
    App.safe_reboot();
    #line 324 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  }();
  }
}
static void esphome__lambdaaction_id_3__fn(const int & esphome__running) {
  {
  []() -> void {
    ESP_LOGD("main", "Maintenance mode: joining home WiFi for OTA");
  }();
  }
  if (!esphome__running)
    return;
  {
  ::maintenance_mode->value() = true;
  }
}
static void esphome__lambdaaction_id_7__fn(const int & esphome__running) {
  {
  []() -> void {
    ESP_LOGD("main", "Maintenance window over, rebooting to Xtend WiFi");
  }();
  }
  if (!esphome__running)
    return;
  {
  []() -> void {
    #line 181 "esp-1.yaml"
    App.safe_reboot();
    #line 352 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  }();
  }
}
static bool esphome__applycondition_id__fn() {
  return ::wifi_wificomponent_id->is_connected();
}
static constexpr http_request::RequestHeader<std::string, int> http_request_headers[] PROGMEM = {{
  .name = "Content-Type",
  .value = [](std::string , int ) -> const char * {
  return "application/json";
},
}};
static bool esphome__applycondition_id_2__fn(const std::remove_cvref_t<std::string> & name, const std::remove_cvref_t<int> & value) {
  return ::wifi_wificomponent_id->is_connected();
}
static constexpr http_request::RequestHeader<std::string, int> http_request_headers_2[] PROGMEM = {{
  .name = "Content-Type",
  .value = [](std::string name, int value) -> const char * {
  return "application/json";
},
}, {
  .name = "Cookie",
  .value = [](std::string name, int value) -> const char * {
  #line 288 "esp-1.yaml"
  return auth_cookie->value().c_str();
  #line 378 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
},
}};
static void esphome__applyaction_id_3__fn() {
  ::read_version->execute();
}
static void esphome__lambdaaction_id_21__fn(const int & esphome__running) {
  {
  []() -> void {
    ESP_LOGW("main", "Xtend API request failed");
  }();
  }
  if (!esphome__running)
    return;
  {
  []() -> void {
    #line 374 "esp-1.yaml"
    http_ok->value() = false;
    version_known->value() = false;
    boiler_fields->value() = false;
    #line 398 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  }();
  }
}
static bool esphome__applycondition_id_3__fn() {
  return ::wifi_wificomponent_id->is_connected();
}
// ========== AUTO GENERATED INCLUDE BLOCK END ==========="

void setup() {
  // ========== AUTO GENERATED CODE BEGIN ===========
  // logger:
  //   baud_rate: 115200
  //   boot_log_buffer_size: 0
  //   boot_log_level: WARN
  //   boot_logs: {}
  //   deassert_rts_dtr: false
  //   hardware_uart: USB_SERIAL_JTAG
  //   id: logger_logger_id
  //   level: DEBUG
  //   logs: {}
  //   runtime_tag_levels: false
  //   task_log_buffer_size: 768
  //   tx_buffer_size: 512
  new(logger_logger_id) logger::Logger(115200);
  logger_logger_id->create_pthread_key();
  logger_logger_id->set_uart_selection(logger::UART_SELECTION_USB_SERIAL_JTAG);
  logger_logger_id->pre_setup();
  logger_logger_id->set_log_level(ESPHOME_LOG_LEVEL_DEBUG);
  // network:
  //   enable_ipv4: true
  //   enable_ipv6: false
  //   id: network_networkcomponent_id
  //   min_ipv6_addr_count: 0
  // esphome:
  //   areas: []
  //   build_flags: []
  //   build_path: build/esp-1
  //   debug_scheduler: false
  //   devices: []
  //   environment_variables: {}
  //   friendly_name: ''
  //   includes: []
  //   includes_c: []
  //   libraries: []
  //   merge_warnings: true
  //   min_version: 2026.11.3
  //   name: esp-1
  //   name_add_mac_suffix: false
  //   on_boot:
  //     - automation_id: automation_id
  //       priority: -100.0
  //       then:
  //         - delay: 30s
  //           type_id: delayaction_id
  //         - script.execute:
  //             id: read_params
  //           type_id: applyaction_id
  //       trigger_id: startuptrigger_id
  //   platformio_options: {}
  //   suspend_loop: false
  new (&App) Application;
  App.pre_setup("esp-1", 5, "", 0);
  App.looping_components_.init(ESPHOME_LOOPING_COMPONENT_COUNT);
  // sensor:
  // text_sensor:
  App.register_component_(logger_logger_id, 1);
  // wifi:
  //   domain: .local
  //   enable_btm: false
  //   enable_on_boot: true
  //   enable_rrm: false
  //   fast_connect:
  //     enabled: false
  //     storage: flash
  //   id: wifi_wificomponent_id
  //   lease_cache:
  //     enabled: false
  //   min_auth_mode: WPA2
  //   networks:
  //     - id: wifi_wifiap_id
  //       password: \033[8mYOUR XTEND PASSWORD\033[28m
  //       priority: 0
  //       ssid: \033[8mXtend-XXXXXXXXXX\033[28m
  //   passive_scan: false
  //   post_connect_roaming: true
  //   power_save_mode: LIGHT
  //   reboot_timeout: 15min
  //   use_address: esp-1.local
  new(wifi_wificomponent_id) wifi::WiFiComponent();
  wifi_wificomponent_id->init_sta(1);
  {
  wifi::WiFiAP wifi_wifiap_id = wifi::WiFiAP();
  wifi_wifiap_id.set_ssid("Xtend-XXXXXXXXXX");
  wifi_wifiap_id.set_password("YOUR XTEND PASSWORD");
  wifi_wificomponent_id->add_sta(wifi_wifiap_id);
  }
  wifi_wificomponent_id->set_power_save_mode(wifi::WIFI_POWER_SAVE_LIGHT);
  App.register_component_(wifi_wificomponent_id, 2);
  // mdns:
  //   disabled: false
  //   id: mdns_mdnscomponent_id
  //   services: []
  new(mdns_mdnscomponent_id) mdns::MDNSComponent();
  App.register_component_(mdns_mdnscomponent_id, 3);
  new(network_networkcomponent_id) network::NetworkComponent();
  App.register_component_(network_networkcomponent_id, 4);
  // ota:
  // ota.esphome:
  //   allow_partition_access: false
  //   id: esphome_esphomeotacomponent_id
  //   platform: esphome
  //   port: 3232
  //   version: 2
  new(esphome_esphomeotacomponent_id) esphome::ESPHomeOTAComponent();
  esphome_esphomeotacomponent_id->set_port(3232);
  App.register_component_(esphome_esphomeotacomponent_id, 5);
  // preferences:
  //   flash_write_interval: 60s
  //   id: preferences_intervalsyncer_id
  new(preferences_intervalsyncer_id) preferences::IntervalSyncer();
  preferences_intervalsyncer_id->set_update_interval(60000);
  App.register_component_(preferences_intervalsyncer_id, 6);
  // safe_mode:
  //   boot_is_good_after: 1min
  //   boot_is_good_on_shutdown: true
  //   disabled: false
  //   id: safe_mode_safemodecomponent_id
  //   num_attempts: 10
  //   reboot_timeout: 5min
  //   storage: flash
  new(safe_mode_safemodecomponent_id) safe_mode::SafeModeComponent();
  App.register_component_(safe_mode_safemodecomponent_id, 7);
  if (safe_mode_safemodecomponent_id->should_enter_safe_mode(10, 300000, 60000, true)) return;
  new(startuptrigger_id) StartupTrigger(-100.0f);
  App.register_component_(startuptrigger_id, 8);
  new(delayaction_id) DelayAction<>();
  delayaction_id->set_delay([]() -> uint32_t {
      return 30000;
  });
  // json:
  //   {}
  // substitutions:
  //   home_password: YOUR PASSWORD
  //   home_ssid: YOURSSID
  //   stats_fields: 4133,47e0,503e,5041,506a,5077,5088,5099,50ae,50f2,50f7,6280,629c,62d1,62e7,63b3,63df,63f0,6505,6578,6579,65a7,65b0,65c1,65d0,65d9,6a53,6a8e,6ac5,6c26,6c33,6c53,6c66,6c8a,6ceb,6cfb,7160,71a7,7767,777d,77c3,77d2,77dd,7921,7940,79b3,7e2c,7e31,7e51,7e7a,7e81,7ed3,7ee6,8439,84d1,8e00,8e18,8e37,8ef9,f9f2
  //   xtend_password: YOUR XTEND PASSWORD
  //   xtend_service_code: '15'
  //   xtend_ssid: Xtend-XXXXXXXXXX
  // esp32:
  //   board: lolin_s3_mini
  //   cpu_frequency: 240MHZ
  //   flash_size: 4MB
  //   framework:
  //     advanced:
  //       adc_oneshot_in_iram: false
  //       compiler_optimization: SIZE
  //       disable_debug_stubs: true
  //       disable_dev_null_vfs: true
  //       disable_fatfs: true
  //       disable_libc_locks_in_iram: true
  //       disable_mbedtls_peer_cert: true
  //       disable_mbedtls_pkcs7: true
  //       disable_mbedtls_tls: true
  //       disable_mbedtls_tls_extras: true
  //       disable_mbedtls_tls_server: true
  //       disable_ocd_aware: true
  //       disable_regi2c_in_iram: true
  //       disable_usb_serial_jtag_secondary: true
  //       disable_vfs_support_dir: true
  //       disable_vfs_support_select: true
  //       disable_vfs_support_termios: true
  //       enable_full_printf: false
  //       enable_idf_experimental_features: false
  //       enable_lwip_assert: true
  //       enable_lwip_bridge_interface: false
  //       enable_lwip_check_thread_safety: true
  //       enable_lwip_mdns_queries: true
  //       enable_lwip_tcpip_core_locking: true
  //       enable_ota_downgrade_protection: false
  //       enable_ota_rollback: true
  //       execute_from_psram: false
  //       freertos_in_iram: false
  //       heap_in_iram: false
  //       ignore_efuse_custom_mac: false
  //       ignore_efuse_mac_crc: false
  //       include_builtin_idf_components: []
  //       loop_task_stack_size: 8192
  //       ringbuf_in_iram: false
  //       sram1_as_iram: false
  //       use_full_certificate_bundle: false
  //     components: []
  //     log_level: ERROR
  //     sdkconfig_options:
  //       CONFIG_ESP_TASK_WDT_TIMEOUT_S: '15'
  //     type: esp-idf
  //     version: 5.5.6
  //   variant: ESP32S3
  //   watchdog_timeout: 5s
  // uart:
  //   baud_rate: 115200
  //   data_bits: 8
  //   id: uart_bus
  //   parity: NONE
  //   rx_buffer_size: 256
  //   rx_pin:
  //     drive_strength: 20.0
  //     hold_state: false
  //     id: esp32_esp32internalgpiopin_id_2
  //     ignore_pin_validation_error: false
  //     ignore_strapping_warning: false
  //     inverted: false
  //     mode:
  //       input: true
  //       open_drain: false
  //       output: false
  //       pulldown: false
  //       pullup: false
  //     number: 18
  //   rx_timeout: 2
  //   stop_bits: 1
  //   tx_pin:
  //     drive_strength: 20.0
  //     hold_state: false
  //     id: esp32_esp32internalgpiopin_id
  //     ignore_pin_validation_error: false
  //     ignore_strapping_warning: false
  //     inverted: false
  //     mode:
  //       input: false
  //       open_drain: false
  //       output: true
  //       pulldown: false
  //       pullup: false
  //     number: 16
  new(uart_bus) uart::IDFUARTComponent();
  App.register_component_(uart_bus, 9);
  uart_bus->set_baud_rate(115200);
  new(esp32_esp32internalgpiopin_id) esp32::ESP32InternalGPIOPin();
  esp32_esp32internalgpiopin_id->set_pin(::GPIO_NUM_16);
  esp32_esp32internalgpiopin_id->set_drive_strength(::GPIO_DRIVE_CAP_2);
  esp32_esp32internalgpiopin_id->set_flags(gpio::Flags::FLAG_OUTPUT);
  uart_bus->set_tx_pin(esp32_esp32internalgpiopin_id);
  new(esp32_esp32internalgpiopin_id_2) esp32::ESP32InternalGPIOPin();
  esp32_esp32internalgpiopin_id_2->set_pin(::GPIO_NUM_18);
  esp32_esp32internalgpiopin_id_2->set_drive_strength(::GPIO_DRIVE_CAP_2);
  esp32_esp32internalgpiopin_id_2->set_flags(gpio::Flags::FLAG_INPUT);
  uart_bus->set_rx_pin(esp32_esp32internalgpiopin_id_2);
  uart_bus->set_rx_buffer_size(256);
  uart_bus->set_rx_full_threshold(114);
  uart_bus->set_rx_timeout(2);
  uart_bus->set_stop_bits(1);
  uart_bus->set_data_bits(8);
  // http_request:
  //   buffer_size_rx: 512
  //   buffer_size_tx: 512
  //   follow_redirects: true
  //   id: http_request_httprequestidf_id
  //   max_concurrent_requests: 1
  //   redirect_limit: 3
  //   timeout: 10s
  //   useragent: ESPHome/2026.11.3 (https:esphome.io)
  //   verify_ssl: true
  //   watchdog_timeout: 31000ms
  new(http_request_httprequestidf_id) http_request::HttpRequestIDF();
  http_request_httprequestidf_id->set_timeout(10000);
  http_request_httprequestidf_id->set_useragent("ESPHome/2026.11.3 (https://esphome.io)");
  http_request_httprequestidf_id->set_follow_redirects(true);
  http_request_httprequestidf_id->set_redirect_limit(3);
  http_request_httprequestidf_id->set_watchdog_timeout(31000);
  http_request_httprequestidf_id->set_buffer_size_rx(512);
  http_request_httprequestidf_id->set_buffer_size_tx(512);
  http_request_httprequestidf_id->set_verify_ssl(true);
  App.register_component_(http_request_httprequestidf_id, 10);
  // sensor.wifi_signal:
  //   accuracy_decimals: 0
  //   device_class: signal_strength
  //   disabled_by_default: false
  //   entity_category: diagnostic
  //   force_update: false
  //   id: poller_rssi
  //   internal: true
  //   name: poller_rssi
  //   platform: wifi_signal
  //   state_class: measurement
  //   unit_of_measurement: dBm
  //   update_interval: 30s
  new(poller_rssi) wifi_signal::WiFiSignalSensor();
  poller_rssi->set_state_class(sensor::STATE_CLASS_MEASUREMENT);
  poller_rssi->set_accuracy_decimals(0);
  App.register_sensor(poller_rssi, ESPHOME_PSTR("poller_rssi"), 1924944831, 150995201);  // internal, category:diagnostic, dc:signal_strength, uom:dBm
  poller_rssi->set_update_interval(30000);
  App.register_component_(poller_rssi, 11);
  // sensor.uptime:
  //   accuracy_decimals: 0
  //   device_class: duration
  //   disabled_by_default: false
  //   entity_category: diagnostic
  //   force_update: false
  //   icon: mdi:timer-outline
  //   id: poller_uptime
  //   internal: true
  //   name: poller_uptime
  //   platform: uptime
  //   state_class: total_increasing
  //   type: seconds
  //   unit_of_measurement: s
  //   update_interval: 30s
  new(poller_uptime) uptime::UptimeSecondsSensor();
  poller_uptime->set_state_class(sensor::STATE_CLASS_TOTAL_INCREASING);
  poller_uptime->set_accuracy_decimals(0);
  App.register_sensor(poller_uptime, ESPHOME_PSTR("poller_uptime"), 1128886354, 151060994);  // internal, category:diagnostic, dc:duration, uom:s, icon:mdi:timer-outline
  poller_uptime->set_update_interval(30000);
  App.register_component_(poller_uptime, 12);
  // text_sensor.wifi_info:
  //   ip_address:
  //     disabled_by_default: false
  //     entity_category: diagnostic
  //     id: poller_ip
  //     internal: true
  //     name: poller_ip
  //   platform: wifi_info
  //   ssid:
  //     disabled_by_default: false
  //     entity_category: diagnostic
  //     id: poller_ssid
  //     internal: true
  //     name: poller_ssid
  new(poller_ssid) wifi_info::SSIDWiFiInfo();
  App.register_text_sensor(poller_ssid, ESPHOME_PSTR("poller_ssid"), 4114920871UL, 150994944);  // internal, category:diagnostic
  App.register_component_(poller_ssid, 13);
  new(poller_ip) wifi_info::IPAddressWiFiInfo();
  App.register_text_sensor(poller_ip, ESPHOME_PSTR("poller_ip"), 3640551753UL, 150994944);  // internal, category:diagnostic
  App.register_component_(poller_ip, 13);
  // script:
  //   - automation_id: automation_id_4
  //     id: read_version
  //     mode: single
  //     parameters: {}
  //     then:
  //       - http_request.get:
  //           capture_response: true
  //           id: http_request_httprequestidf_id
  //           max_response_buffer_size: 256
  //           method: GET
  //           on_error:
  //             automation_id: automation_id_3
  //             then:
  //               - logger.log:
  //                   args: []
  //                   format: Xtend version request failed
  //                   level: WARN
  //                   logger_id: logger_logger_id
  //                   tag: main
  //                 type_id: lambdaaction_id_2
  //             trigger_id: trigger_id_2
  //           on_response:
  //             automation_id: automation_id_2
  //             then:
  //               - lambda: !lambda |-
  //                   if (response->status_code != 200) {
  //                     ESP_LOGW("xtend", "Version HTTP error: %d", response->status_code);
  //                     return;
  //                   }
  //                    Answer looks like {"stats":{"47e0":"V1.31-"}}
  //                   size_t p = body.find("\"V");
  //                   int major = 0, minor = 0;
  //                   if (p == std::string::npos || sscanf(body.c_str() + p + 1, "V%d.%d", &major, &minor) != 2) {
  //                     ESP_LOGW("xtend", "Version not found in: %s", body.c_str());
  //                     return;
  //                   }
  //                   id(boiler_fields) = major == 0 || (major == 1 && minor < 10);
  //                   id(version_known) = true;
  //                   ESP_LOGI("xtend", "Firmware V%d.%02d: boiler control fields %s",
  //                            major, minor, id(boiler_fields) ? "on" : "off");
  //                 type_id: lambdaaction_id
  //             trigger_id: trigger_id
  //           url: http:10.20.30.1/api/stats/values?fields=47e0
  //         type_id: http_request_httprequestsendaction_id
  //     trigger_id: trigger_id_3
  //   - automation_id: automation_id_7
  //     id: enter_maintenance
  //     mode: single
  //     parameters: {}
  //     then:
  //       - logger.log:
  //           args: []
  //           format: 'Maintenance mode: joining home WiFi for OTA'
  //           level: DEBUG
  //           logger_id: logger_logger_id
  //           tag: main
  //         type_id: lambdaaction_id_3
  //       - globals.set:
  //           id: maintenance_mode
  //           value: 'true'
  //         type_id: applyaction_id_2
  //       - type_id: wifi_wificonfigureaction_id
  //         wifi.configure:
  //           on_connect:
  //             automation_id: automation_id_5
  //             then:
  //               - logger.log:
  //                   args: []
  //                   format: 'Maintenance mode: on home WiFi, OTA open for 10 minutes'
  //                   level: DEBUG
  //                   logger_id: logger_logger_id
  //                   tag: main
  //                 type_id: lambdaaction_id_4
  //             trigger_id: trigger_id_4
  //           on_error:
  //             automation_id: automation_id_6
  //             then:
  //               - logger.log:
  //                   args: []
  //                   format: 'Maintenance mode: home WiFi failed, rebooting to Xtend WiFi'
  //                   level: DEBUG
  //                   logger_id: logger_logger_id
  //                   tag: main
  //                 type_id: lambdaaction_id_5
  //               - lambda: !lambda |-
  //                   App.safe_reboot();
  //                 type_id: lambdaaction_id_6
  //             trigger_id: trigger_id_5
  //           password: \033[8mYOUR PASSWORD\033[28m
  //           save: false
  //           ssid: \033[8mYOURSSID\033[28m
  //           timeout: 30s
  //       - delay: 10min
  //         type_id: delayaction_id_2
  //       - logger.log:
  //           args: []
  //           format: Maintenance window over, rebooting to Xtend WiFi
  //           level: DEBUG
  //           logger_id: logger_logger_id
  //           tag: main
  //         type_id: lambdaaction_id_7
  //       - lambda: !lambda |-
  //           App.safe_reboot();
  //         type_id: lambdaaction_id_8
  //     trigger_id: trigger_id_6
  //   - automation_id: automation_id_10
  //     id: read_params
  //     mode: single
  //     parameters: {}
  //     then:
  //       - if:
  //           condition:
  //             and:
  //               - lambda: !lambda |-
  //                   return !id(maintenance_mode);
  //                 type_id: lambdacondition_id
  //               - type_id: applycondition_id
  //                 wifi.connected:
  //                   id: wifi_wificomponent_id
  //             type_id: andcondition_id
  //           then:
  //             - http_request.get:
  //                 capture_response: true
  //                 id: http_request_httprequestidf_id
  //                 max_response_buffer_size: 8192
  //                 method: GET
  //                 on_error:
  //                   automation_id: automation_id_9
  //                   then:
  //                     - logger.log:
  //                         args: []
  //                         format: Xtend parameters request failed
  //                         level: WARN
  //                         logger_id: logger_logger_id
  //                         tag: main
  //                       type_id: lambdaaction_id_10
  //                   trigger_id: trigger_id_8
  //                 on_response:
  //                   automation_id: automation_id_8
  //                   then:
  //                     - lambda: !lambda |-
  //                         if (response->status_code != 200) {
  //                           ESP_LOGW("xtend", "Parameters HTTP error: %d", response->status_code);
  //                           return;
  //                         }
  //                          The document holds only numbers: drop all whitespace to keep the line short
  //                         std::string line;
  //                         line.reserve(body.size() + 1);
  //                         for (char c : body) {
  //                           if (c != '\n' && c != '\r' && c != '\t' && c != ' ') line += c;
  //                         }
  //                         line += '\n';
  //                         id(uart_bus).write_str(line.c_str());
  //                         ESP_LOGI("xtend", "Parameters forwarded (%u bytes)", (unsigned) line.size());
  //                       type_id: lambdaaction_id_9
  //                   trigger_id: trigger_id_7
  //                 url: http:10.20.30.1/api/params/values
  //               type_id: http_request_httprequestsendaction_id_2
  //         type_id: ifaction_id
  //     trigger_id: trigger_id_9
  //   - automation_id: automation_id_15
  //     id: write_param
  //     max_runs: 5
  //     mode: queued
  //     parameters:
  //       name: string
  //       value: int
  //     then:
  //       - lambda: !lambda |-
  //           id(write_name) = name;
  //           id(write_value) = value;
  //           id(auth_cookie).clear();
  //         type_id: lambdaaction_id_11
  //       - if:
  //           condition:
  //             and:
  //               - lambda: !lambda |-
  //                   return !id(maintenance_mode);
  //                 type_id: lambdacondition_id_2
  //               - type_id: applycondition_id_2
  //                 wifi.connected:
  //                   id: wifi_wificomponent_id
  //             type_id: andcondition_id_2
  //           then:
  //             - http_request.post:
  //                 body: '{"code":"15"}'
  //                 capture_response: true
  //                 id: http_request_httprequestidf_id
  //                 max_response_buffer_size: 512
  //                 method: POST
  //                 on_error:
  //                   automation_id: automation_id_12
  //                   then:
  //                     - logger.log:
  //                         args: []
  //                         format: Xtend login request failed
  //                         level: WARN
  //                         logger_id: logger_logger_id
  //                         tag: main
  //                       type_id: lambdaaction_id_13
  //                   trigger_id: trigger_id_11
  //                 on_response:
  //                   automation_id: automation_id_11
  //                   then:
  //                     - lambda: !lambda |-
  //                         if (response->status_code != 200) {
  //                           ESP_LOGW("xtend", "Login HTTP error: %d", response->status_code);
  //                           return;
  //                         }
  //                          Answer looks like {"token": "<token>", "role": "SERVICE"}
  //                         auto field = [&](const char *key) -> std::string {
  //                           std::string k = std::string("\"") + key + "\"";
  //                           size_t p = body.find(k);
  //                           if (p == std::string::npos) return "";
  //                           p = body.find(':', p + k.size());
  //                           if (p == std::string::npos) return "";
  //                           size_t a = body.find('"', p + 1);
  //                           if (a == std::string::npos) return "";
  //                           size_t b = body.find('"', a + 1);
  //                           if (b == std::string::npos) return "";
  //                           return body.substr(a + 1, b - a - 1);
  //                         };
  //                         std::string token = field("token");
  //                         std::string role = field("role");
  //                         if (token.empty()) {
  //                           ESP_LOGW("xtend", "Login: no token in answer");
  //                           return;
  //                         }
  //                          Cookie is the token and the role joined without separator
  //                         id(auth_cookie) = "auth=" + token + (role.empty() ? "SERVICE" : role);
  //                       type_id: lambdaaction_id_12
  //                   trigger_id: trigger_id_10
  //                 request_headers:
  //                   Content-Type: application/json
  //                 url: http:10.20.30.1/api/auth
  //               type_id: http_request_httprequestsendaction_id_3
  //         type_id: ifaction_id_2
  //       - delay: 200ms
  //         type_id: delayaction_id_3
  //       - if:
  //           condition:
  //             lambda: !lambda |-
  //               return !id(auth_cookie).empty();
  //             type_id: lambdacondition_id_3
  //           else:
  //             - lambda: !lambda |-
  //                 id(report_write).execute(false, std::string("login failed"));
  //               type_id: lambdaaction_id_16
  //           then:
  //             - http_request.post:
  //                 body: !lambda |-
  //                   return "{\"params\":{\"" + id(write_name) + "\":" + std::to_string(id(write_value)) + "}}";
  //                 capture_response: true
  //                 id: http_request_httprequestidf_id
  //                 max_response_buffer_size: 512
  //                 method: POST
  //                 on_error:
  //                   automation_id: automation_id_14
  //                   then:
  //                     - lambda: !lambda |-
  //                         id(report_write).execute(false, std::string("no answer from Xtend"));
  //                       type_id: lambdaaction_id_15
  //                   trigger_id: trigger_id_13
  //                 on_response:
  //                   automation_id: automation_id_13
  //                   then:
  //                     - lambda: !lambda |-
  //                         bool ok = response->status_code == 200;
  //                         ESP_LOGI("xtend", "Write %s = %d: HTTP %d", id(write_name).c_str(), id(write_value), response->status_code);
  //                         id(report_write).execute(ok, ok ? std::string("OK") : "HTTP " + std::to_string(response->status_code));
  //                       type_id: lambdaaction_id_14
  //                   trigger_id: trigger_id_12
  //                 request_headers:
  //                   Content-Type: application/json
  //                   Cookie: !lambda |-
  //                     return id(auth_cookie).c_str();
  //                 url: http:10.20.30.1/api/params/values
  //               type_id: http_request_httprequestsendaction_id_4
  //         type_id: ifaction_id_3
  //       - lambda: !lambda |-
  //           id(auth_cookie).clear();
  //         type_id: lambdaaction_id_17
  //       - delay: 2s
  //         type_id: delayaction_id_4
  //       - lambda: !lambda |-
  //           if (!id(read_params).is_running()) id(read_params).execute();
  //         type_id: lambdaaction_id_18
  //     trigger_id: trigger_id_14
  //   - automation_id: automation_id_16
  //     id: report_write
  //     max_runs: 5
  //     mode: queued
  //     parameters:
  //       msg: string
  //       ok: bool
  //     then:
  //       - lambda: !lambda |-
  //           char buf[160];
  //           snprintf(buf, sizeof(buf), "{\"param_write\":{\"param\":\"%s\",\"value\":%d,\"ok\":%s,\"msg\":\"%s\"}}\n",
  //                    id(write_name).c_str(), id(write_value), ok ? "true" : "false", msg.c_str());
  //           id(uart_bus).write_str(buf);
  //         type_id: lambdaaction_id_19
  //     trigger_id: trigger_id_15
  new(read_version) script::SingleScript<>();
  read_version->set_name(LOG_STR("read_version"));
  new(enter_maintenance) script::SingleScript<>();
  enter_maintenance->set_name(LOG_STR("enter_maintenance"));
  new(read_params) script::SingleScript<>();
  read_params->set_name(LOG_STR("read_params"));
  new(write_param) script::QueueingScript<std::string, int>();
  write_param->set_name(LOG_STR("write_param"));
  write_param->set_max_runs(5);
  App.register_component_(write_param, 14);
  new(report_write) script::QueueingScript<bool, std::string>();
  report_write->set_name(LOG_STR("report_write"));
  report_write->set_max_runs(5);
  App.register_component_(report_write, 14);
  new(http_request_httprequestsendaction_id) http_request::HttpRequestSendAction<>(http_request_httprequestidf_id);
  http_request_httprequestsendaction_id->set_url(ESPHOME_F("http://10.20.30.1/api/stats/values?fields=47e0"));
  http_request_httprequestsendaction_id->set_method([]() -> const char * {
      return "GET";
  });
  http_request_httprequestsendaction_id->set_capture_response([]() -> bool {
      return true;
  });
  http_request_httprequestsendaction_id->set_max_response_buffer_size(256);
  // interval:
  //   - automation_id: automation_id_19
  //     id: interval_intervaltrigger_id
  //     interval: 10s
  //     startup_delay: 0s
  //     then:
  //       - if:
  //           condition:
  //             and:
  //               - lambda: !lambda |-
  //                   return !id(maintenance_mode);
  //                 type_id: lambdacondition_id_4
  //               - type_id: applycondition_id_3
  //                 wifi.connected:
  //                   id: wifi_wificomponent_id
  //             type_id: andcondition_id_3
  //           then:
  //             - if:
  //                 condition:
  //                   lambda: !lambda |-
  //                     return !id(version_known);
  //                   type_id: lambdacondition_id_5
  //                 then:
  //                   - script.execute:
  //                       id: read_version
  //                     type_id: applyaction_id_3
  //                   - script.wait:
  //                       id: read_version
  //                     type_id: script_scriptwaitaction_id
  //               type_id: ifaction_id_4
  //             - http_request.get:
  //                 capture_response: true
  //                 id: http_request_httprequestidf_id
  //                 max_response_buffer_size: 4096
  //                 method: GET
  //                 on_error:
  //                   automation_id: automation_id_18
  //                   then:
  //                     - logger.log:
  //                         args: []
  //                         format: Xtend API request failed
  //                         level: WARN
  //                         logger_id: logger_logger_id
  //                         tag: main
  //                       type_id: lambdaaction_id_21
  //                     - lambda: !lambda |-
  //                         id(http_ok) = false;
  //                         id(version_known) = false;
  //                         id(boiler_fields) = false;
  //                       type_id: lambdaaction_id_22
  //                   trigger_id: trigger_id_17
  //                 on_response:
  //                   automation_id: automation_id_17
  //                   then:
  //                     - lambda: !lambda |-
  //                         if (response->status_code != 200) {
  //                           ESP_LOGW("xtend", "HTTP error: %d", response->status_code);
  //                           id(http_ok) = false;
  //                            Check the version again, e.g. after a firmware update
  //                           id(version_known) = false;
  //                           id(boiler_fields) = false;
  //                           return;
  //                         }
  //                          Strip line breaks: one JSON document = one UART line
  //                         std::string line;
  //                         line.reserve(body.size() + 1);
  //                         for (char c : body) {
  //                           if (c != '\n' && c != '\r') line += c;
  //                         }
  //                         line += '\n';
  //                         id(uart_bus).write_str(line.c_str());
  //                         id(http_ok) = true;
  //                         ESP_LOGI("mem", "body: %u bytes, free heap: %u bytes", (unsigned) body.length(), (unsigned) esp_get_free_heap_size());
  //                       type_id: lambdaaction_id_20
  //                   trigger_id: trigger_id_16
  //                 url: !lambda |-
  //                   return std::string("http:10.20.30.1/api/stats/values?fields=4133,47e0,503e,5041,506a,5077,5088,5099,50ae,50f2,50f7,6280,629c,62d1,62e7,63b3,63df,63f0,6505,6578,6579,65a7,65b0,65c1,65d0,65d9,6a53,6a8e,6ac5,6c26,6c33,6c53,6c66,6c8a,6ceb,6cfb,7160,71a7,7767,777d,77c3,77d2,77dd,7921,7940,79b3,7e2c,7e31,7e51,7e7a,7e81,7ed3,7ee6,8439,84d1,8e00,8e18,8e37,8ef9,f9f2") +
  //                          (id(boiler_fields) ? ",b28c,b2bc" : "");
  //               type_id: http_request_httprequestsendaction_id_5
  //         type_id: ifaction_id_5
  //     trigger_id: trigger_id_18
  //   - automation_id: automation_id_20
  //     id: interval_intervaltrigger_id_2
  //     interval: 5min
  //     startup_delay: 0s
  //     then:
  //       - lambda: !lambda |-
  //           if (!id(read_params).is_running()) id(read_params).execute();
  //         type_id: lambdaaction_id_23
  //     trigger_id: trigger_id_19
  //   - automation_id: automation_id_21
  //     id: interval_intervaltrigger_id_3
  //     interval: 30s
  //     startup_delay: 0s
  //     then:
  //       - lambda: !lambda |-
  //           float rssi = id(poller_rssi).state;
  //           float up = id(poller_uptime).state;
  //           char buf[192];
  //           snprintf(buf, sizeof(buf),
  //                    "{\"poller\":{\"rssi\":%d,\"uptime\":%u,\"http_ok\":%s,\"maint\":%s,\"ssid\":\"%s\",\"ip\":\"%s\"}}\n",
  //                    std::isnan(rssi) ? 0 : (int) rssi,
  //                    std::isnan(up) ? 0u : (unsigned) up,
  //                    id(http_ok) ? "true" : "false",
  //                    id(maintenance_mode) ? "true" : "false",
  //                    id(poller_ssid).state.c_str(),
  //                    id(poller_ip).state.c_str());
  //           id(uart_bus).write_str(buf);
  //         type_id: lambdaaction_id_24
  //     trigger_id: trigger_id_20
  //   - automation_id: automation_id_22
  //     id: interval_intervaltrigger_id_4
  //     interval: 100ms
  //     startup_delay: 0s
  //     then:
  //       - lambda: !lambda |-
  //           while (id(uart_bus).available()) {
  //             uint8_t c;
  //             id(uart_bus).read_byte(&c);
  //             if (c == '\n') {
  //               std::string cmd = id(cmd_buffer);
  //               id(cmd_buffer).clear();
  //               if (cmd == "MAINT") {
  //                 id(enter_maintenance).execute();
  //               } else if (cmd == "REBOOT") {
  //                 ESP_LOGI("xtend", "Restart requested by ESP-2");
  //                 App.safe_reboot();
  //               } else if (cmd == "PARAMS") {
  //                 if (!id(read_params).is_running()) id(read_params).execute();
  //               } else if (cmd.rfind("SET P", 0) == 0) {
  //                  "SET P061 62": write one parameter
  //                 int num = -1, val = 0;
  //                 if (sscanf(cmd.c_str(), "SET P%d %d", &num, &val) == 2 && num >= 0 && num <= 255) {
  //                   char name[8];
  //                   snprintf(name, sizeof(name), "P%03d", num);
  //                   ESP_LOGI("xtend", "Write requested by ESP-2: %s = %d", name, val);
  //                   id(write_param).execute(std::string(name), val);
  //                 } else {
  //                   ESP_LOGW("xtend", "Invalid command: %s", cmd.c_str());
  //                 }
  //               }
  //             } else if (c != '\r' && id(cmd_buffer).size() < 32) {
  //               id(cmd_buffer) += (char) c;
  //             }
  //           }
  //         type_id: lambdaaction_id_25
  //     trigger_id: trigger_id_21
  new(interval_intervaltrigger_id) interval::IntervalTrigger();
  App.register_component_(interval_intervaltrigger_id, 15);
  // md5:
  // sha256:
  //   {}
  // socket:
  //   implementation: bsd_sockets
  new(automation_id) Automation<>(startuptrigger_id);
  new(applyaction_id) ApplyAction<esphome__applyaction_id__fn>();
  automation_id->add_action(delayaction_id);
  automation_id->add_action(applyaction_id);
  // globals:
  //   id: maintenance_mode
  //   initial_value: 'false'
  //   restore_value: false
  //   type: bool
  new(maintenance_mode) globals::GlobalsComponent<bool>(false);
  App.register_component_(maintenance_mode, 16);
  // globals:
  //   id: http_ok
  //   initial_value: 'false'
  //   restore_value: false
  //   type: bool
  new(http_ok) globals::GlobalsComponent<bool>(false);
  App.register_component_(http_ok, 16);
  // globals:
  //   id: cmd_buffer
  //   initial_value: '""'
  //   restore_value: false
  //   type: std::string
  new(cmd_buffer) globals::GlobalsComponent<std::string>("");
  App.register_component_(cmd_buffer, 16);
  // globals:
  //   id: write_name
  //   initial_value: '""'
  //   restore_value: false
  //   type: std::string
  new(write_name) globals::GlobalsComponent<std::string>("");
  App.register_component_(write_name, 16);
  // globals:
  //   id: write_value
  //   initial_value: '0'
  //   restore_value: false
  //   type: int
  new(write_value) globals::GlobalsComponent<int>(0);
  App.register_component_(write_value, 16);
  // globals:
  //   id: auth_cookie
  //   initial_value: '""'
  //   restore_value: false
  //   type: std::string
  new(auth_cookie) globals::GlobalsComponent<std::string>("");
  App.register_component_(auth_cookie, 16);
  // globals:
  //   id: version_known
  //   initial_value: 'false'
  //   restore_value: false
  //   type: bool
  new(version_known) globals::GlobalsComponent<bool>(false);
  App.register_component_(version_known, 16);
  // globals:
  //   id: boiler_fields
  //   initial_value: 'false'
  //   restore_value: false
  //   type: bool
  new(boiler_fields) globals::GlobalsComponent<bool>(false);
  App.register_component_(boiler_fields, 16);
  new(automation_id_2) Automation<std::shared_ptr<http_request::HttpContainer>, std::string &>(http_request_httprequestsendaction_id->get_success_trigger_with_response());
  new(lambdaaction_id) StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &>([](std::shared_ptr<http_request::HttpContainer> response, std::string & body) -> void {
      #line 141 "esp-1.yaml"
      if (response->status_code != 200) {
        ESP_LOGW("xtend", "Version HTTP error: %d", response->status_code);
        return;
      }
       
      size_t p = body.find("\"V");
      int major = 0, minor = 0;
      if (p == std::string::npos || sscanf(body.c_str() + p + 1, "V%d.%d", &major, &minor) != 2) {
        ESP_LOGW("xtend", "Version not found in: %s", body.c_str());
        return;
      }
      boiler_fields->value() = major == 0 || (major == 1 && minor < 10);
      version_known->value() = true;
      ESP_LOGI("xtend", "Firmware V%d.%02d: boiler control fields %s",
               major, minor, boiler_fields->value() ? "on" : "off");
      #line 1291 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_2->add_action(lambdaaction_id);
  new(automation_id_3) Automation<>(http_request_httprequestsendaction_id->get_error_trigger());
  new(lambdaaction_id_2) StatelessLambdaAction<>([]() -> void {
      ESP_LOGW("main", "Xtend version request failed");
  });
  automation_id_3->add_action(lambdaaction_id_2);
  new(automation_id_4) Automation<>(read_version);
  automation_id_4->add_action(http_request_httprequestsendaction_id);
  new(wifi_wificonfigureaction_id) wifi::WiFiConfigureAction<>();
  wifi_wificonfigureaction_id->set_ssid(ESPHOME_F("YOURSSID"));
  wifi_wificonfigureaction_id->set_password(ESPHOME_F("YOUR PASSWORD"));
  wifi_wificonfigureaction_id->set_save([]() -> bool {
      return false;
  });
  wifi_wificonfigureaction_id->set_connection_timeout([]() -> uint32_t {
      return 30000;
  });
  new(automation_id_5) Automation<>(wifi_wificonfigureaction_id->get_connect_trigger());
  new(lambdaaction_id_4) StatelessLambdaAction<>([]() -> void {
      ESP_LOGD("main", "Maintenance mode: on home WiFi, OTA open for 10 minutes");
  });
  automation_id_5->add_action(lambdaaction_id_4);
  new(automation_id_6) Automation<>(wifi_wificonfigureaction_id->get_error_trigger());
  new(lambdaaction_id_5) ApplyRunAction<esphome__lambdaaction_id_5__fn>();
  automation_id_6->add_action(lambdaaction_id_5);
  App.register_component_(wifi_wificonfigureaction_id, 2);
  new(delayaction_id_2) DelayAction<>();
  delayaction_id_2->set_delay([]() -> uint32_t {
      return 600000;
  });
  new(automation_id_7) Automation<>(enter_maintenance);
  new(lambdaaction_id_3) ApplyRunAction<esphome__lambdaaction_id_3__fn>();
  new(lambdaaction_id_7) ApplyRunAction<esphome__lambdaaction_id_7__fn>();
  automation_id_7->add_action(lambdaaction_id_3);
  automation_id_7->add_action(wifi_wificonfigureaction_id);
  automation_id_7->add_action(delayaction_id_2);
  automation_id_7->add_action(lambdaaction_id_7);
  new(http_request_httprequestsendaction_id_2) http_request::HttpRequestSendAction<>(http_request_httprequestidf_id);
  http_request_httprequestsendaction_id_2->set_url(ESPHOME_F("http://10.20.30.1/api/params/values"));
  http_request_httprequestsendaction_id_2->set_method([]() -> const char * {
      return "GET";
  });
  http_request_httprequestsendaction_id_2->set_capture_response([]() -> bool {
      return true;
  });
  http_request_httprequestsendaction_id_2->set_max_response_buffer_size(8192);
  new(automation_id_8) Automation<std::shared_ptr<http_request::HttpContainer>, std::string &>(http_request_httprequestsendaction_id_2->get_success_trigger_with_response());
  new(lambdaaction_id_9) StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &>([](std::shared_ptr<http_request::HttpContainer> response, std::string & body) -> void {
      #line 201 "esp-1.yaml"
      if (response->status_code != 200) {
        ESP_LOGW("xtend", "Parameters HTTP error: %d", response->status_code);
        return;
      }
       
      std::string line;
      line.reserve(body.size() + 1);
      for (char c : body) {
        if (c != '\n' && c != '\r' && c != '\t' && c != ' ') line += c;
      }
      line += '\n';
      uart_bus->write_str(line.c_str());
      ESP_LOGI("xtend", "Parameters forwarded (%u bytes)", (unsigned) line.size());
      #line 1355 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_8->add_action(lambdaaction_id_9);
  new(automation_id_9) Automation<>(http_request_httprequestsendaction_id_2->get_error_trigger());
  new(lambdaaction_id_10) StatelessLambdaAction<>([]() -> void {
      ESP_LOGW("main", "Xtend parameters request failed");
  });
  automation_id_9->add_action(lambdaaction_id_10);
  new(lambdacondition_id) StatelessLambdaCondition<>([]() -> bool {
      #line 191 "esp-1.yaml"
      return !maintenance_mode->value();
      #line 1366 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  new(applycondition_id) ApplyCondition<esphome__applycondition_id__fn>();
  new(andcondition_id) AndCondition<2>(lambdacondition_id, applycondition_id);
  new(ifaction_id) IfAction<false>(andcondition_id);
  ifaction_id->add_then_action(http_request_httprequestsendaction_id_2);
  ifaction_id->finish_then();
  new(automation_id_10) Automation<>(read_params);
  automation_id_10->add_action(ifaction_id);
  new(http_request_httprequestsendaction_id_3) http_request::HttpRequestSendAction<std::string, int>(http_request_httprequestidf_id);
  http_request_httprequestsendaction_id_3->set_url(ESPHOME_F("http://10.20.30.1/api/auth"));
  http_request_httprequestsendaction_id_3->set_method([](std::string name, int value) -> const char * {
      return "POST";
  });
  http_request_httprequestsendaction_id_3->set_capture_response([](std::string name, int value) -> bool {
      return true;
  });
  http_request_httprequestsendaction_id_3->set_max_response_buffer_size(512);
  http_request_httprequestsendaction_id_3->set_body(ESPHOME_F("{\042code\042:\04215\042}"));
  http_request_httprequestsendaction_id_3->set_request_headers(http_request_headers, 1);
  new(automation_id_11) Automation<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>(http_request_httprequestsendaction_id_3->get_success_trigger_with_response());
  new(lambdaaction_id_12) StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>([](std::shared_ptr<http_request::HttpContainer> response, std::string & body, std::string name, int value) -> void {
      #line 249 "esp-1.yaml"
      if (response->status_code != 200) {
        ESP_LOGW("xtend", "Login HTTP error: %d", response->status_code);
        return;
      }
       
      auto field = [&](const char *key) -> std::string {
        std::string k = std::string("\"") + key + "\"";
        size_t p = body.find(k);
        if (p == std::string::npos) return "";
        p = body.find(':', p + k.size());
        if (p == std::string::npos) return "";
        size_t a = body.find('"', p + 1);
        if (a == std::string::npos) return "";
        size_t b = body.find('"', a + 1);
        if (b == std::string::npos) return "";
        return body.substr(a + 1, b - a - 1);
      };
      std::string token = field("token");
      std::string role = field("role");
      if (token.empty()) {
        ESP_LOGW("xtend", "Login: no token in answer");
        return;
      }
       
      auth_cookie->value() = "auth=" + token + (role.empty() ? "SERVICE" : role);
      #line 1414 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_11->add_action(lambdaaction_id_12);
  new(automation_id_12) Automation<std::string, int>(http_request_httprequestsendaction_id_3->get_error_trigger());
  new(lambdaaction_id_13) StatelessLambdaAction<std::string, int>([](std::string name, int value) -> void {
      ESP_LOGW("main", "Xtend login request failed");
  });
  automation_id_12->add_action(lambdaaction_id_13);
  new(lambdacondition_id_2) StatelessLambdaCondition<std::string, int>([](std::string name, int value) -> bool {
      #line 236 "esp-1.yaml"
      return !maintenance_mode->value();
      #line 1425 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  new(applycondition_id_2) ApplyCondition<esphome__applycondition_id_2__fn, std::string, int>();
  new(andcondition_id_2) AndCondition<2, std::string, int>(lambdacondition_id_2, applycondition_id_2);
  new(ifaction_id_2) IfAction<false, std::string, int>(andcondition_id_2);
  ifaction_id_2->add_then_action(http_request_httprequestsendaction_id_3);
  ifaction_id_2->finish_then();
  new(delayaction_id_3) DelayAction<std::string, int>();
  delayaction_id_3->set_delay([](std::string name, int value) -> uint32_t {
      return 200;
  });
  new(http_request_httprequestsendaction_id_4) http_request::HttpRequestSendAction<std::string, int>(http_request_httprequestidf_id);
  http_request_httprequestsendaction_id_4->set_url(ESPHOME_F("http://10.20.30.1/api/params/values"));
  http_request_httprequestsendaction_id_4->set_method([](std::string name, int value) -> const char * {
      return "POST";
  });
  http_request_httprequestsendaction_id_4->set_capture_response([](std::string name, int value) -> bool {
      return true;
  });
  http_request_httprequestsendaction_id_4->set_max_response_buffer_size(512);
  http_request_httprequestsendaction_id_4->set_body([](std::string name, int value) -> std::string {
      #line 290 "esp-1.yaml"
      return "{\"params\":{\"" + write_name->value() + "\":" + std::to_string(write_value->value()) + "}}";
      #line 1448 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  http_request_httprequestsendaction_id_4->set_request_headers(http_request_headers_2, 2);
  new(automation_id_13) Automation<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>(http_request_httprequestsendaction_id_4->get_success_trigger_with_response());
  new(lambdaaction_id_14) StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &, std::string, int>([](std::shared_ptr<http_request::HttpContainer> response, std::string & body, std::string name, int value) -> void {
      #line 296 "esp-1.yaml"
      bool ok = response->status_code == 200;
      ESP_LOGI("xtend", "Write %s = %d: HTTP %d", write_name->value().c_str(), write_value->value(), response->status_code);
      report_write->execute(ok, ok ? std::string("OK") : "HTTP " + std::to_string(response->status_code));
      #line 1457 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_13->add_action(lambdaaction_id_14);
  new(automation_id_14) Automation<std::string, int>(http_request_httprequestsendaction_id_4->get_error_trigger());
  new(lambdaaction_id_15) StatelessLambdaAction<std::string, int>([](std::string name, int value) -> void {
      #line 301 "esp-1.yaml"
      report_write->execute(false, std::string("no answer from Xtend"));
      #line 1464 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_14->add_action(lambdaaction_id_15);
  new(lambdacondition_id_3) StatelessLambdaCondition<std::string, int>([](std::string name, int value) -> bool {
      #line 282 "esp-1.yaml"
      return !auth_cookie->value().empty();
      #line 1470 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  new(ifaction_id_3) IfAction<true, std::string, int>(lambdacondition_id_3);
  new(lambdaaction_id_16) StatelessLambdaAction<std::string, int>([](std::string name, int value) -> void {
      #line 303 "esp-1.yaml"
      report_write->execute(false, std::string("login failed"));
      #line 1476 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  ifaction_id_3->add_then_action(http_request_httprequestsendaction_id_4);
  ifaction_id_3->finish_then();
  ifaction_id_3->add_else_action(lambdaaction_id_16);
  ifaction_id_3->finish_else();
  new(delayaction_id_4) DelayAction<std::string, int>();
  delayaction_id_4->set_delay([](std::string name, int value) -> uint32_t {
      return 2000;
  });
  new(automation_id_15) Automation<std::string, int>(write_param);
  new(lambdaaction_id_11) StatelessLambdaAction<std::string, int>([](std::string name, int value) -> void {
      #line 230 "esp-1.yaml"
      write_name->value() = name;
      write_value->value() = value;
      auth_cookie->value().clear();
      #line 1492 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  new(lambdaaction_id_17) StatelessLambdaAction<std::string, int>([](std::string name, int value) -> void {
      #line 304 "esp-1.yaml"
      auth_cookie->value().clear();
      #line 1497 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  new(lambdaaction_id_18) StatelessLambdaAction<std::string, int>([](std::string name, int value) -> void {
      #line 307 "esp-1.yaml"
      if (!read_params->is_running()) read_params->execute();
      #line 1502 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_15->add_action(lambdaaction_id_11);
  automation_id_15->add_action(ifaction_id_2);
  automation_id_15->add_action(delayaction_id_3);
  automation_id_15->add_action(ifaction_id_3);
  automation_id_15->add_action(lambdaaction_id_17);
  automation_id_15->add_action(delayaction_id_4);
  automation_id_15->add_action(lambdaaction_id_18);
  new(automation_id_16) Automation<bool, std::string>(report_write);
  new(lambdaaction_id_19) StatelessLambdaAction<bool, std::string>([](bool ok, std::string msg) -> void {
      #line 318 "esp-1.yaml"
      char buf[160];
      snprintf(buf, sizeof(buf), "{\"param_write\":{\"param\":\"%s\",\"value\":%d,\"ok\":%s,\"msg\":\"%s\"}}\n",
               write_name->value().c_str(), write_value->value(), ok ? "true" : "false", msg.c_str());
      uart_bus->write_str(buf);
      #line 1518 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_16->add_action(lambdaaction_id_19);
  new(script_scriptwaitaction_id) script::ScriptWaitAction<script::SingleScript<>>(read_version);
  App.register_component_(script_scriptwaitaction_id, 14);
  new(lambdacondition_id_5) StatelessLambdaCondition<>([]() -> bool {
      #line 335 "esp-1.yaml"
      return !version_known->value();
      #line 1526 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  new(ifaction_id_4) IfAction<false>(lambdacondition_id_5);
  new(applyaction_id_3) ApplyAction<esphome__applyaction_id_3__fn>();
  ifaction_id_4->add_then_action(applyaction_id_3);
  ifaction_id_4->add_then_action(script_scriptwaitaction_id);
  ifaction_id_4->finish_then();
  new(http_request_httprequestsendaction_id_5) http_request::HttpRequestSendAction<>(http_request_httprequestidf_id);
  http_request_httprequestsendaction_id_5->set_url([]() -> std::string {
      #line 341 "esp-1.yaml"
      return std::string("http://10.20.30.1/api/stats/values?fields=4133,47e0,503e,5041,506a,5077,5088,5099,50ae,50f2,50f7,6280,629c,62d1,62e7,63b3,63df,63f0,6505,6578,6579,65a7,65b0,65c1,65d0,65d9,6a53,6a8e,6ac5,6c26,6c33,6c53,6c66,6c8a,6ceb,6cfb,7160,71a7,7767,777d,77c3,77d2,77dd,7921,7940,79b3,7e2c,7e31,7e51,7e7a,7e81,7ed3,7ee6,8439,84d1,8e00,8e18,8e37,8ef9,f9f2") +
             (boiler_fields->value() ? ",b28c,b2bc" : "");
      #line 1538 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  http_request_httprequestsendaction_id_5->set_method([]() -> const char * {
      return "GET";
  });
  http_request_httprequestsendaction_id_5->set_capture_response([]() -> bool {
      return true;
  });
  http_request_httprequestsendaction_id_5->set_max_response_buffer_size(4096);
  new(automation_id_17) Automation<std::shared_ptr<http_request::HttpContainer>, std::string &>(http_request_httprequestsendaction_id_5->get_success_trigger_with_response());
  new(lambdaaction_id_20) StatelessLambdaAction<std::shared_ptr<http_request::HttpContainer>, std::string &>([](std::shared_ptr<http_request::HttpContainer> response, std::string & body) -> void {
      #line 348 "esp-1.yaml"
      if (response->status_code != 200) {
        ESP_LOGW("xtend", "HTTP error: %d", response->status_code);
        http_ok->value() = false;
         
        version_known->value() = false;
        boiler_fields->value() = false;
        return;
      }
       
      std::string line;
      line.reserve(body.size() + 1);
      for (char c : body) {
        if (c != '\n' && c != '\r') line += c;
      }
      line += '\n';
      uart_bus->write_str(line.c_str());
      http_ok->value() = true;
      ESP_LOGI("mem", "body: %u bytes, free heap: %u bytes", (unsigned) body.length(), (unsigned) esp_get_free_heap_size());
      #line 1568 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_17->add_action(lambdaaction_id_20);
  new(automation_id_18) Automation<>(http_request_httprequestsendaction_id_5->get_error_trigger());
  new(lambdaaction_id_21) ApplyRunAction<esphome__lambdaaction_id_21__fn>();
  automation_id_18->add_action(lambdaaction_id_21);
  new(lambdacondition_id_4) StatelessLambdaCondition<>([]() -> bool {
      #line 330 "esp-1.yaml"
      return !maintenance_mode->value();
      #line 1577 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  new(applycondition_id_3) ApplyCondition<esphome__applycondition_id_3__fn>();
  new(andcondition_id_3) AndCondition<2>(lambdacondition_id_4, applycondition_id_3);
  new(ifaction_id_5) IfAction<false>(andcondition_id_3);
  ifaction_id_5->add_then_action(ifaction_id_4);
  ifaction_id_5->add_then_action(http_request_httprequestsendaction_id_5);
  ifaction_id_5->finish_then();
  new(automation_id_19) Automation<>(interval_intervaltrigger_id);
  automation_id_19->add_action(ifaction_id_5);
  interval_intervaltrigger_id->set_update_interval(10000);
  new(interval_intervaltrigger_id_2) interval::IntervalTrigger();
  App.register_component_(interval_intervaltrigger_id_2, 15);
  new(automation_id_20) Automation<>(interval_intervaltrigger_id_2);
  new(lambdaaction_id_23) StatelessLambdaAction<>([]() -> void {
      #line 381 "esp-1.yaml"
      if (!read_params->is_running()) read_params->execute();
      #line 1594 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_20->add_action(lambdaaction_id_23);
  interval_intervaltrigger_id_2->set_update_interval(300000);
  new(interval_intervaltrigger_id_3) interval::IntervalTrigger();
  App.register_component_(interval_intervaltrigger_id_3, 15);
  new(automation_id_21) Automation<>(interval_intervaltrigger_id_3);
  new(lambdaaction_id_24) StatelessLambdaAction<>([]() -> void {
      #line 387 "esp-1.yaml"
      float rssi = poller_rssi->state;
      float up = poller_uptime->state;
      char buf[192];
      snprintf(buf, sizeof(buf),
               "{\"poller\":{\"rssi\":%d,\"uptime\":%u,\"http_ok\":%s,\"maint\":%s,\"ssid\":\"%s\",\"ip\":\"%s\"}}\n",
               std::isnan(rssi) ? 0 : (int) rssi,
               std::isnan(up) ? 0u : (unsigned) up,
               http_ok->value() ? "true" : "false",
               maintenance_mode->value() ? "true" : "false",
               poller_ssid->state.c_str(),
               poller_ip->state.c_str());
      uart_bus->write_str(buf);
      #line 1615 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_21->add_action(lambdaaction_id_24);
  interval_intervaltrigger_id_3->set_update_interval(30000);
  new(interval_intervaltrigger_id_4) interval::IntervalTrigger();
  App.register_component_(interval_intervaltrigger_id_4, 15);
  new(automation_id_22) Automation<>(interval_intervaltrigger_id_4);
  new(lambdaaction_id_25) StatelessLambdaAction<>([]() -> void {
      #line 404 "esp-1.yaml"
      while (uart_bus->available()) {
        uint8_t c;
        uart_bus->read_byte(&c);
        if (c == '\n') {
          std::string cmd = cmd_buffer->value();
          cmd_buffer->value().clear();
          if (cmd == "MAINT") {
            enter_maintenance->execute();
          } else if (cmd == "REBOOT") {
            ESP_LOGI("xtend", "Restart requested by ESP-2");
            App.safe_reboot();
          } else if (cmd == "PARAMS") {
            if (!read_params->is_running()) read_params->execute();
          } else if (cmd.rfind("SET P", 0) == 0) {
             
            int num = -1, val = 0;
            if (sscanf(cmd.c_str(), "SET P%d %d", &num, &val) == 2 && num >= 0 && num <= 255) {
              char name[8];
              snprintf(name, sizeof(name), "P%03d", num);
              ESP_LOGI("xtend", "Write requested by ESP-2: %s = %d", name, val);
              write_param->execute(std::string(name), val);
            } else {
              ESP_LOGW("xtend", "Invalid command: %s", cmd.c_str());
            }
          }
        } else if (c != '\r' && cmd_buffer->value().size() < 32) {
          cmd_buffer->value() += (char) c;
        }
      }
      #line 1653 "/home/claude/esphome-xtend-wifi-wifi/.esphome/build/esp-1/src/main.cpp"
  });
  automation_id_22->add_action(lambdaaction_id_25);
  interval_intervaltrigger_id_4->set_update_interval(100);
  // =========== AUTO GENERATED CODE END ============
  App.setup();
}

void loop() {
  App.loop();
}
