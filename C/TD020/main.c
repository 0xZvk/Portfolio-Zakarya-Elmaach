#include <stdio.h>
#include "weather.h"
#include <string.h>

int main() {
    Ville city;

    // On définit la ville
    strcpy(city.name, "Toulouse");

    // On récupère les infos météo
    getWeather(&city);

    // On affiche le résultat
    printf("Météo pour %s :\n", city.name);
    printf("Température : %.1f °C\n", city.temp);
    printf("Vitesse du vent : %.1f m/s\n", city.wind);

    return 0;
}
