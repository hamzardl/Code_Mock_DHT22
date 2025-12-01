#include <Arduino.h>
#include "dht_wrapper.h"

void setup() {
    Serial.begin(115200);
    delay(2000);
    Serial.println("DHT réel démarré");

    dht_init();   // ⚠️ initialise le capteur
}

void loop() {
    dht_data_t data = dht_read();

    if (data.temperature == -99) {
        Serial.println("Erreur lecture DHT");
    } else {
        Serial.printf("Temp: %.1f °C, Hum: %.1f %%\n", data.temperature, data.humidity);
    }

    delay(2000);   // minimum 2 secondes entre lectures
}
