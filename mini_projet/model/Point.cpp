#include "Point.h"

Point::Point()    : num(0)  ,  lati(0.0)    , longi(0.0)
{

    
}





Point::Point( int num ,   double lati  , double longi ) : num(num)  , lati(lati)  , longi(longi)
{



}


int Point::getnum() const
{


    return num ;
}


double Point::getlati() const
{


    return lati ;
}

double Point::getlongi() const
{


    return longi;
}
