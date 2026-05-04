#include <iostream>
#include <stdexcept>
#include "JsonService.h"
#include "XmlService.h"

int main() {
    try {
        // Проверка JSON сервиса
        std::cout << "=== Парсинг JSON ===" << std::endl;
        JsonService js;
        Weather w1 = js.getWeather("/Users/danilivankov/Файлы/course1. Lab/введение в профессию/WeatherService/weather.json");
        w1.print();

        std::cout << std::endl << "=== Парсинг XML ===" << std::endl;
        XmlService xs;
        Weather w2 = xs.getWeather("/Users/danilivankov/Файлы/course1. Lab/введение в профессию/WeatherService/weather.xml");
        w2.print();
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }

    return 0;
}

