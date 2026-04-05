#include  "Carte.h"



void Carte::inicontour(const Contour  & c)
{
    
    contour = c ;

}

Contour Carte::getcontour () const 
{

    return contour ;
}