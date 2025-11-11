#include "weather.h"
#include <string.h>

void getWeather(Ville *city) {
    // Données météo en dur
    if (strcmp(city->name, "Toulouse") == 0) {
        city->temp = 21.4;
        city->wind = 3.8;
    } else {
        city->temp = 15.0;
        city->wind = 4.0;
    }
}

