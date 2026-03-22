//
// Created by Maya on 22.03.2026.
//
#include "../include/circle1.h"
#include <cmath>

Circle::Circle(double r) : radius(r) {}

double Circle::area() const {
    return M_PI * radius * radius;  // π * r²
}

double Circle::perimetr() const {
    return 2 * M_PI * radius;  // 2πr
}

double Circle::getRadius() const {
    return radius;
}