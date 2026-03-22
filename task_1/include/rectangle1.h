//
// Created by Maya on 22.03.2026.
//

#ifndef HOWEVORK3_RECTANGLE1_H
#define HOWEVORK3_RECTANGLE1_H
#pragma once

#include "figure1.h"

class Rectangle : public Figure {
private:
    double width;   // Ширина прямоугольника
    double height;  // Высота прямоугольника

public:
    // Конструктор с параметрами ширины и высоты
    Rectangle(double w, double h);

    // Переопределение методов базового класса
    double area() const override;
    double perimetr() const override;

    // Дополнительные методы для получения размеров
    double getWidth() const;
    double getHeight() const;
};
#endif //HOWEVORK3_RECTANGLE1_H