//
// Created by Maya on 22.03.2026.
//

#ifndef HOWEVORK3_TRIANGLE_H
#define HOWEVORK3_TRIANGLE_H
#pragma once

#include "figure.h"
#include <cmath>

class Triangle : public Figure {
private:
    double side1;
    double side2;
    double side3;

public:

    Triangle(double s1, double s2, double s3)
        : Figure(FigureType::Triangle), side1(s1), side2(s2), side3(s3) {}

    double area() const override {

        double s = perimetr() / 2;
        return std::sqrt(s * (s - side1) * (s - side2) * (s - side3));
    }

    double perimetr() const override {
        return side1 + side2 + side3;
    }

    double getSide1() const { return side1; }
    double getSide2() const { return side2; }
    double getSide3() const { return side3; }

    void printInfo() const override {
        std::cout << "Triangle (sides = " << side1 << ", " << side2 << ", " << side3
                  << ", area = " << area()
                  << ", perimeter = " << perimetr() << ")" << std::endl;
    }
};
#endif //HOWEVORK3_TRIANGLE_H