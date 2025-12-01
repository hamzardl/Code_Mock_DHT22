#include "dht_wrapper.h"
#include "DHT.h"

#define DHTPIN 23
#define DHTTYPE DHT22   // ou DHT11

static DHT dht(DHTPIN, DHTTYPE);

#ifndef USE_DHT_MOCK
void dht_init() {
    dht.begin();   // initialisation du capteur
}

dht_data_t dht_read() {
    dht_data_t data;
    data.temperature = dht.readTemperature();
    data.humidity    = dht.readHumidity();

    if (isnan(data.temperature) || isnan(data.humidity)) {
        data.temperature = -99;
        data.humidity    = -99;
    }
    return data;
}
#endif
