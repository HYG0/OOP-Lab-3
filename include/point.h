#pragma once


class Point {
    public:
        double x = 0;
        double y = 0;

    public:
        Point();

        Point(double x, double y);

        ~Point();

        Point& operator=(const Point& other);

        void set_x(double new_x);

        void set_y(double new_y);

        double get_x() const;

        double get_y() const;

};