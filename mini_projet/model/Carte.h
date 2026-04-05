#ifndef CARTE_H
#define CARTE_H
#include <iostream>
using namespace std ;
#include "Contour.h"


class Carte
{
private:
    Contour contour ;
public:
   void inicontour (const Contour & c);
   Contour getcontour() const ;


};

#endif  





