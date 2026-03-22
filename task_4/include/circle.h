//
// Created by Maya on 22.03.2026.
//

#ifndef HOWEVORK3_CIRCLE_H
#define HOWEVORK3_CIRCLE_H
#pragma once

#include "figure.h"

class Circle : public Figure {
private:
    double radius;

public:
    // Шаг 3: Устанавливаем тип в конструкторе
    explicit Circle(double r) : Figure(FigureType::Circle), radius(r) {}

    double area() const override {
        return 3.141592653589793 * radius * radius;
    }

    double perimetr() const override {
        return 2 * 3.141592653589793 * radius;
    }

    double getRadius() const { return radius; }

    void printInfo() const override {
        std::cout << "Circle (radius = " << radius
                  << ", area = " << area()
                  << ", perimeter = " << perimetr() << ")" << std::endl;
    }
};
#endif //HOWEVORK3_CIRCLE_H