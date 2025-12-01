#pragma once

struct dht_data_t {
    float temperature;
    float humidity;
};

void dht_init();      //nouvelle fonction
dht_data_t dht_read();
