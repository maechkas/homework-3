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

    Rectangle(double w, double h) : Figure(FigureType::Rectangle), width(w), height(h) {}

    double area() const override {
        return width * height;
    }

    double perimetr() const override {
        return 2 * (width + height);
    }

    double getWidth() const { return width; }
    double getHeight() const { return height; }

    void printInfo() const override {
        std::cout << "Rectangle (width = " << width
                  << ", height = " << height
                  << ", area = " << area()
                  << ", perimeter = " << perimetr() << ")" << std::endl;
    }
};
#endif //HOWEVORK3_RECTANGLE_H