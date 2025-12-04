#pragma once
#include "point.h"
#include <cstddef>
#include <initializer_list>
#include <istream>
#include <ostream>
#include <sys/types.h>


class Figure {
    protected:
        size_t size = 0; // Количество точек в фигуре
        Point* arr_points = nullptr; // Массив точек фигуры
        double area = 0; // Площадь фигуры
        Point center = {0, 0}; // центр фигуры
    
    public:
        friend std::ostream& operator<<(std::ostream& out, const Figure& figure);
        friend std::istream& operator>>(std::istream& in, Figure& figure);

        Figure();
        virtual ~Figure();

        Figure(const Point* arr_pointers, const size_t sz);

        Figure(const std::initializer_list<Point>& lst);

        Figure(const Figure& other);

        Figure(Figure&& other) noexcept;

        Figure& operator=(const Figure& other);

        bool operator==(const Figure& other) const;

        double GetArea();

        Point GetCenter();

        virtual explicit operator double();

        void PrintPoints();

    protected:
        virtual bool isCorrect();

        virtual void CountCenter();

        virtual void CountArea();

        const Point* GetArray() const;
};

// // Перегрузка потока вывода
// std::ostream& operator<<(std::ostream& out, const Figure& figure);

// // Перегрузка потока вывода
// std::istream& operator>>(std::istream& in, Figure& figure);