#include "../include/circle.h"
#include <cmath>

Circle::Circle(double r) : radius(r) {}

double Circle::area() const {
    return M_PI * radius * radius;
}

double Circle::perimetr() const {
    return 2 * M_PI * radius;
}

double Circle::getRadius() const {
    return radius;
}