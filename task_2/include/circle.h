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
    explicit Circle(double r);
    double area() const override;
    double perimetr() const override;
    double getRadius() const;
};
#endif //HOWEVORK3_CIRCLE_H