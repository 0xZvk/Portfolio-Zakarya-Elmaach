#ifndef WEATHER_H
#define WEATHER_H

typedef struct {
    char name[50];
    double temp;
    double wind;
} Ville;

void getWeather(Ville *city);

#endif
