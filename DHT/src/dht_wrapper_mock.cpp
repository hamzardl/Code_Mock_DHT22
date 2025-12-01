#include "dht_wrapper.h"
#include <cstdlib>

#ifdef USE_DHT_MOCK
void dht_init() {
    // Rien à initialiser pour le mock
}

dht_data_t dht_read() {
    dht_data_t data;
    data.temperature = 20 + (std::rand() % 10);
    data.humidity    = 40 + (std::rand() % 20);
    return data;
}
#endif
