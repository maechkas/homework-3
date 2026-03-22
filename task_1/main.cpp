#include <iostream>
#include <typeinfo>  // Для typeid
#include "include/figure1.h"
#include "include/circle1.h"
#include "include/rectangle1.h"

int main() {
    std::cout << "Task 1: Использование typeid " << std::endl;

    // Создаем объекты через указатели на базовый класс
    Figure* a = new Circle(5);
    Figure* b = new Rectangle(3, 4);

    // Выводим информацию о реальных типах объектов
    // typeid(*a) возвращает информацию о типе объекта, на который указывает a
    // name() возвращает строковое представление имени типа
    std::cout << "typeid(*a).name() = " << typeid(*a).name() << std::endl;
    std::cout << "typeid(*b).name() = " << typeid(*b).name() << std::endl;

    // Очистка памяти
    delete a;
    delete b;




    return 0;
}