//
// Created by Данил Иванков on 04.05.2026.
//

#ifndef WEATHERSERVICE_XMLSERVICE_H
#define WEATHERSERVICE_XMLSERVICE_H
#include "Service.h"
#include "pugixml.hpp"  
#include <string>

class XmlService : public Service {
public:
    virtual Weather getWeather(std::string s) override;
    virtual ~XmlService() {};
};



#endif //WEATHERSERVICE_XMLSERVICE_H
