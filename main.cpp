#include <iostream>
#include <stdexcept>
#include "XmlService.h"

int main() {
    try {
        XmlService xs;
        // Используйте полный путь или скопируйте weather.xml в cmake-build-debug
        Weather w = xs.getWeather("/Users/danilivankov/Файлы/course1. Lab/введение в профессию/WeatherService/weather.xml");
        w.print();
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }

    return 0;
}