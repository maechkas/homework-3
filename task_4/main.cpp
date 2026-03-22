#include <iostream>
#include <vector>
#include "include/figure.h"
#include "include/circle.h"
#include "include/rectangle.h"
#include "include/triangle.h"


template<typename T>
T* my_dynamic_cast(Figure* ptr) {
    if (!ptr) {
        return nullptr;
    }


    if constexpr (std::is_same_v<T, Circle>) {
        if (ptr->getType() == FigureType::Circle) {
            return static_cast<Circle*>(ptr);
        }
    }
    else if constexpr (std::is_same_v<T, Rectangle>) {
        if (ptr->getType() == FigureType::Rectangle) {
            return static_cast<Rectangle*>(ptr);
        }
    }
    else if constexpr (std::is_same_v<T, Triangle>) {
        if (ptr->getType() == FigureType::Triangle) {
            return static_cast<Triangle*>(ptr);
        }
    }
    else if constexpr (std::is_same_v<T, Figure>) {
        return static_cast<Figure*>(ptr);
    }

    return nullptr;
}


Figure* safe_cast(Figure* ptr, FigureType targetType) {
    if (!ptr) return nullptr;
    if (ptr->getType() == targetType) return ptr;
    return nullptr;
}

int main() {
    std::cout << "Task 4: Собственная реализация RTTI ===" << std::endl;
    std::cout << std::endl;

    // Создаем объекты разных типов
    Figure* f1 = new Circle(5.0);
    Figure* f2 = new Rectangle(3.0, 4.0);
    Figure* f3 = new Triangle(3.0, 4.0, 5.0);

    // Проверяем работу getType() - собственного RTTI
    std::cout << "1. Проверка getType():" << std::endl;
    std::cout << "f1 тип: ";
    switch(f1->getType()) {
        case FigureType::Circle:    std::cout << "Circle"; break;
        case FigureType::Rectangle: std::cout << "Rectangle"; break;
        case FigureType::Triangle:  std::cout << "Triangle"; break;
        default:                    std::cout << "Unknown";
    }
    std::cout << std::endl;

    std::cout << "f2 тип: ";
    switch(f2->getType()) {
        case FigureType::Circle:    std::cout << "Circle"; break;
        case FigureType::Rectangle: std::cout << "Rectangle"; break;
        case FigureType::Triangle:  std::cout << "Triangle"; break;
        default:                    std::cout << "Unknown";
    }
    std::cout << std::endl;

    std::cout << "f3 тип: ";
    switch(f3->getType()) {
        case FigureType::Circle:    std::cout << "Circle"; break;
        case FigureType::Rectangle: std::cout << "Rectangle"; break;
        case FigureType::Triangle:  std::cout << "Triangle"; break;
        default:                    std::cout << "Unknown";
    }
    std::cout << std::endl;
    std::cout << std::endl;

    // Проверяем работу собственного dynamic_cast
    std::cout << "2. Проверка my_dynamic_cast:" << std::endl;

    // Успешное приведение
    Circle* c1 = my_dynamic_cast<Circle>(f1);
    if (c1) {
        std::cout << "f1 успешно приведен к Circle, площадь = " << c1->area() << std::endl;
    } else {
        std::cout << "f1 НЕ является Circle" << std::endl;
    }


    Rectangle* r1 = my_dynamic_cast<Rectangle>(f1);
    if (r1) {
        std::cout << "f1 успешно приведен к Rectangle, площадь = " << r1->area() << std::endl;
    } else {
        std::cout << "f1 НЕ является Rectangle" << std::endl;
    }

    std::cout << std::endl;

    // Приведение для f2 (Rectangle)
    Rectangle* r2 = my_dynamic_cast<Rectangle>(f2);
    if (r2) {
        std::cout << "f2 успешно приведен к Rectangle, площадь = " << r2->area() << std::endl;
    } else {
        std::cout << "f2 НЕ является Rectangle" << std::endl;
    }

    // Приведение для f3 (Triangle)
    Triangle* t3 = my_dynamic_cast<Triangle>(f3);
    if (t3) {
        std::cout << "f3 успешно приведен к Triangle, площадь = " << t3->area() << std::endl;
    } else {
        std::cout << "f3 НЕ является Triangle" << std::endl;
    }
    std::cout << std::endl;

    // Выводим информацию о всех фигурах
    std::cout << "3. Информация о фигурах:" << std::endl;
    f1->printInfo();
    f2->printInfo();
    f3->printInfo();
    std::cout << std::endl;

    // Демонстрация работы с коллекцией
    std::cout << "4. Работа с коллекцией фигур:" << std::endl;
    std::vector<Figure*> figures = {f1, f2, f3};

    for (size_t i = 0; i < figures.size(); ++i) {
        std::cout << "Фигура " << i + 1 << ": ";
        figures[i]->printInfo();
    }


    delete f1;
    delete f2;
    delete f3;



    return 0;
}