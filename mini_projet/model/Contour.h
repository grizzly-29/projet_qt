#ifndef  CONTOUR_H
#define   CONTOUR_H
#include <iostream>
using namespace std ;
#include<vector>
#include"Point.h"



class Contour
{
private:
    vector<Point>  points    ;
public:
    void ajoutpoint(const Point & p) ;
    vector<Point> getpoints() const ;
};

#endif