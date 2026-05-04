//
// Created by Данил Иванков on 04.05.2026.
//

#ifndef WEATHERSERVICE_WEATHER_H
#define WEATHERSERVICE_WEATHER_H



#include <string>
#include <iostream>

using namespace std;

class Weather {
private:
    string city;
    double lon;
    double lat;
    double temperature;
    string weather;
    double windSpeed;
    int clouds;

public:
    Weather(string city, double lon, double lat,
            double temperature, string weather,
            double windSpeed, int clouds);

    void print() const;

    string getCity() const { return city; }
    double getLon() const { return lon; }
    double getLat() const { return lat; }
    double getTemperature() const { return temperature; }
    string getWeather() const { return weather; }
    double getWindSpeed() const { return windSpeed; }
    int getClouds() const { return clouds; }
};


#endif //WEATHERSERVICE_WEATHER_H
