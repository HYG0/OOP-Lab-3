#include <iostream>
#include "include/array.h"
// #include "include/figure.h"
#include "include/figure.h"
#include "include/point.h"
#include "include/pentagon.h"
#include "include/hexagon.h"
#include "include/octagon.h"


int main() {
    Point p1(1, 1);
    Point p2(2, 5);
    Point p3(4.5, 3);
    Point p4(7, 10);
    Point p5(9, 13);
    Point p6(13, 2);
    Point p7(18, 10);
    Point p8(25, 18);

    
    Array arr(3);

    Hexagon* hexagon = new Hexagon({p1, p2, p3, p4, p5, p6});
    Pentagon* pent = new Pentagon({p1, p2, p3, p4, p5});

    Octagon* octagon = new Octagon({p1, p2, p3, p4, p5, p6, p7, p8});

    arr[0] = pent;
    arr[1] = hexagon;
    arr[2] = octagon;

    pent->PrintPoints();
    std::cout << static_cast<double>(*arr[1]) << "\n";
    std::cout << static_cast<double>(*arr[2]) << "\n";


    arr.DeleteFigure(0);

    std::cout << "All area in array is: " << arr.TotalArea() << "\n";

    return 0;
}