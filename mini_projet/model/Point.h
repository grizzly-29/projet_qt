#ifndef POINT_H
#define POINT_H
#include <iostream>
using namespace std ;



class Point
{
private:
    int num ;
    double lati;
    double longi;



public:
    Point();
    Point(int num  ,  double   lati , double longi  );

    int getnum() const ;
    double getlati() const ;
    double getlongi() const ;

};

#endif