//
// Created by Maya on 22.03.2026.
//

#ifndef HOWEVORK3_FIGURE1_H
#define HOWEVORK3_FIGURE1_H
class Figure {
public:
    virtual ~Figure() = default;

    // Чисто виртуальные методы для вычисления площади и периметра
    virtual double area() const = 0;
    virtual double perimetr() const = 0;
};
#endif //HOWEVORK3_FIGURE1_H