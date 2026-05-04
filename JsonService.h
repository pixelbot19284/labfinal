//
// Created by Данил Иванков on 04.05.2026.
//

#ifndef WEATHERSERVICE_JSONSERVICE_H
#define WEATHERSERVICE_JSONSERVICE_H

#include "Service.h"
#include "json.hpp"  
#include <string>

class JsonService : public Service {
public:
    virtual Weather getWeather(std::string s) override;
    virtual ~JsonService() {};
};

#endif //WEATHERSERVICE_JSONSERVICE_H
