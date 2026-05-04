//
// Created by Данил Иванков on 04.05.2026.
//

#include "JsonService.h"
#include "json.hpp"
#include <fstream>
#include <exception>
#include <stdexcept>

using json = nlohmann::json;

Weather JsonService::getWeather(std::string s) {
    std::ifstream fin(s);
    if (!fin)
        throw std::runtime_error("error opening file");

    json j;
    fin >> j;

    std::string city = j["name"];
    double lon = j["coord"]["lon"];
    double lat = j["coord"]["lat"];
    double temperature = j["main"]["temp"];
    std::string weather = j["weather"][0]["description"];
    double windSpeed = j["wind"]["speed"];
    int clouds = j["clouds"]["all"];

    return Weather(city, lon, lat, temperature, weather, windSpeed, clouds);
}