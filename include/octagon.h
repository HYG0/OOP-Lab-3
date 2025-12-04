#pragma once
#include "figure.h"

class Octagon : public Figure {
public:
    Octagon();
    Octagon(const std::initializer_list<Point>& lst);
    Octagon(const Point* pts);

    bool isCorrect() override;
    void CountArea() override;
    void CountCenter() override;
};