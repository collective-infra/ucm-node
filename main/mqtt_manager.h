#ifndef MQTT_MANAGER_H
#define MQTT_MANAGER_H
#include "esp_err.h"
#include "sen54_data.h"
esp_err_t mqtt_manager_start(const char *node_id);
esp_err_t mqtt_manager_publish_node_info(sen54_data_t *data);
esp_err_t mqtt_manager_publish_environment(sen54_data_t *data);
esp_err_t mqtt_manager_publish_heartbeat(sen54_data_t *data);
void mqtt_manager_publish_event(const char *event, const char *detail);
#endif