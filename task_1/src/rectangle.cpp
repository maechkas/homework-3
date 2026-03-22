//
// Created by Maya on 22.03.2026.
//
#include "../include/rectangle1.h"

Rectangle::Rectangle(double w, double h) : width(w), height(h) {}

double Rectangle::area() const {
    return width * height;  // a * b
}

double Rectangle::perimetr() const {
    return 2 * (width + height);  // 2*(a+b)
}

double Rectangle::getWidth() const {
    return width;
}

double Rectangle::getHeight() const {
    return height;
}