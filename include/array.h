#pragma once
#include "figure.h"
#include <cstddef>
#include <istream>


class Array {
    public:
        size_t sz = 0;
        Figure** arr_figures = nullptr;

        Array();

        Array(const size_t n);
        
        Array(const Array& other) = delete;

        Figure*& operator[](const size_t index) const;

        double TotalArea();

        void DeleteFigure(size_t index);

        ~Array();
};