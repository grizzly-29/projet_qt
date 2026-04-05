#include "Contour.h"


void Contour::ajoutpoint(const Point  & p)
{

    points.push_back(p);
}



vector<Point>  Contour::getpoints() const 
{

    return points ; 
}