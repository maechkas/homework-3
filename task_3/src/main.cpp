#include <iostream>
#include <typeinfo>
#include "../include/circle.h"
#include "../include/rectangle.h"

int main() {
    std::cout << "Task 3: dynamic_cast для ссылок" << std::endl;


    Circle circle_obj(7);
    Figure& rf = circle_obj;

    try {
        Circle& c = dynamic_cast<Circle&>(rf);
        std::cout << "Успешное приведение к Circle&" << std::endl;
        std::cout << "Площадь круга: " << c.area() << std::endl;

        Rectangle& r = dynamic_cast<Rectangle&>(rf);
        std::cout << "Эта строка не выполнится" << std::endl;

    } catch (const std::bad_cast& e) {
        std::cout << "bad_cast: " << e.what() << std::endl;
        std::cout << "Приведение к Rectangle& не удалось" << std::endl;
    }

    return 0;
}
