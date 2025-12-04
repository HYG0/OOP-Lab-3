#include "figure.h"


class Polygon: public Figure {
    private:
    
    public:
        Polygon();

        Polygon(const Point* arr_points, const size_t sz);

        Polygon(std::initializer_list<Point> list);

        ~Polygon();
};