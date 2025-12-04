#pragma once
#include "figure.h"

class Hexagon : public Figure {
public:
    Hexagon();
    Hexagon(const std::initializer_list<Point>& lst);
    Hexagon(const Point* pts);

    bool isCorrect() override;
    void CountArea() override;
    void CountCenter() override;
};
