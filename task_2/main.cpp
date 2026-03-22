#include <iostream>
#include "include/figure.h"
#include "include/circle.h"
#include "include/rectangle.h"

int main() {
    std::cout << "Task 2: dynamic_cast для указателей " << std::endl;

    // Создаем объект Circle, но храним его как указатель на Figure
    Figure* f = new Circle(10);


    Circle* c = dynamic_cast<Circle*>(f);


    Rectangle* r = dynamic_cast<Rectangle*>(f);

    // Проверяем результаты
    if (c) {
        std::cout << "Circle OK - dynamic_cast успешно привел к Circle*" << std::endl;
        std::cout << "Площадь круга: " << c->area() << std::endl;
    }

    if (!r) {
        std::cout << "Rectangle FAIL - dynamic_cast вернул nullptr" << std::endl;
        std::cout << "Невозможно привести Circle к Rectangle*" << std::endl;
    }


    delete f;



    return 0;
}