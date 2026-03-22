//
// Created by Maya on 22.03.2026.
//

#ifndef HOWEVORK3_CIRCLE1_H
#define HOWEVORK3_CIRCLE1_H
#include "figure1.h"

class Circle : public Figure {
private:
    double radius;  // Радиус окружности

public:
    // Конструктор с параметром радиуса
    explicit Circle(double r);

    // Переопределение методов базового класса
    double area() const override;
    double perimetr() const override;

    // Дополнительный метод для получения радиуса
    double getRadius() const;
};

#endif //HOWEVORK3_CIRCLE1_H