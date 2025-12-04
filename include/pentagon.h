#pragma once
#include "figure.h"

class Pentagon : public Figure {
public:
    Pentagon();
    Pentagon(const std::initializer_list<Point>& lst);
    Pentagon(const Point* pts);

    bool isCorrect() override;
    void CountArea() override;
    void CountCenter() override;
};
