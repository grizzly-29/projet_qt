#ifndef SCENECARTE_H
#define SCENECARTE_H
#include "model/Carte.h"
#include<QGraphicsScene>


#include <iostream>
using namespace std ;

class SceneCarte : public QGraphicsScene
{
private:
    double facteur ;
    double X(double longi) const ;
    double Y(double lati) const ;
    double longi0;
    double lati0;


public:
    SceneCarte (const Carte & carte , QObject  * parent = nullptr );
    
};




#endif