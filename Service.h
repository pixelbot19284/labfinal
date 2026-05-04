//
// Created by Данил Иванков on 04.05.2026.
//

#ifndef WEATHERSERVICE_SERVICE_H
#define WEATHERSERVICE_SERVICE_H

#include <string>
#include "Weather.h"

class Service {
public:
    virtual Weather getWeather(std::string s) = 0;
    virtual ~Service() {}
};

#endif //WEATHERSERVICE_SERVICE_H
