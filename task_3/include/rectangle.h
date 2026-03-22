//
// Created by Maya on 22.03.2026.
//

#ifndef HOWEVORK3_RECTANGLE_H
#define HOWEVORK3_RECTANGLE_H
#pragma once

#include "figure.h"

class Rectangle : public Figure {
private:
    double width;
    double height;

public:
    Rectangle(double w, double h);
    double area() const override;
    double perimetr() const override;
    double getWidth() const;
    double getHeight() const;
};
#endif //HOWEVORK3_RECTANGLE_H