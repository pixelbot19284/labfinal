//
// Created by Данил Иванков on 04.05.2026.
//

#include "Weather.h"

using namespace std;

Weather::Weather(string city, double lon, double lat,
                 double temperature, string weather,
                 double windSpeed, int clouds)
    : city(city), lon(lon), lat(lat), temperature(temperature),
      weather(weather), windSpeed(windSpeed), clouds(clouds) {
}

void Weather::print() const {
    cout << "Город: " << city << endl;
    cout << "Координаты: " << lat << ", " << lon << endl;
    cout << "Температура: " << temperature << "°C" << endl;
    cout << "Погода: " << weather << endl;
    cout << "Скорость ветра: " << windSpeed << " м/с" << endl;
    cout << "Облачность: " << clouds << "%" << endl;
}
