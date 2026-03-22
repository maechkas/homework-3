//
// Created by Maya on 22.03.2026.
//

#ifndef HOWEVORK3_FIGURE_H
#define HOWEVORK3_FIGURE_H
#pragma once

#include <iostream>


enum class FigureType {
    Unknown,
    Circle,
    Rectangle,
    Triangle
};

class Figure {
protected:
    FigureType type;

public:
    // Конструктор с параметром типа
    Figure(FigureType t = FigureType::Unknown) : type(t) {}

    virtual ~Figure() = default;


    FigureType getType() const { return type; }


    virtual double area() const = 0;
    virtual double perimetr() const = 0;

    // Метод для вывода информации о фигуре
    virtual void printInfo() const {
        std::cout << "Figure (type: ";
        switch(type) {
            case FigureType::Circle:    std::cout << "Circle"; break;
            case FigureType::Rectangle: std::cout << "Rectangle"; break;
            case FigureType::Triangle:  std::cout << "Triangle"; break;
            default:                    std::cout << "Unknown";
        }
        std::cout << ")" << std::endl;
    }
};

// Шаг 4: Собственная реализация dynamic_cast
// Шаблонная функция для безопасного приведения типов
template<typename Derived, typename Base>
Derived* my_dynamic_cast(Base* ptr) {
    // Проверяем, что указатель не нулевой
    if (!ptr) {
        return nullptr;
    }


    // Получаем тип объекта
    FigureType objType = ptr->getType();


    FigureType targetType = FigureType::Unknown;


    return nullptr; // Заглушка - полная реализация будет ниже
}


template<typename Derived>
Derived* safe_cast(Figure* ptr, FigureType targetType) {
    if (!ptr) {
        return nullptr;
    }

    if (ptr->getType() == targetType) {

        return static_cast<Derived*>(ptr);
    }

    return nullptr;
}
#endif //HOWEVORK3_FIGURE_H