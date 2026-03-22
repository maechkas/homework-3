//
// Created by Maya on 22.03.2026.
//

#ifndef HOWEVORK3_FIGURE_H
#define HOWEVORK3_FIGURE_H
#pragma once

class Figure {
public:
    virtual ~Figure() = default;
    virtual double area() const = 0;
    virtual double perimetr() const = 0;
};
#endif //HOWEVORK3_FIGURE_H