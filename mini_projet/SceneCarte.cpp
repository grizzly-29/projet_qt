#include "SceneCarte.h"
#include <QPen>



/*SceneCarte::SceneCarte(const Carte & carte , QObject * parent ) : QGraphicsScene (parent ) , facteur (10000.0)

{
    
    vector<Point> points = carte.getcontour().getpoints () ;
    QPen  pen  ; 
    pen.setWidth (1) ;
    pen.setColor(Qt::blue) ;


    for (int i = 0; i < (int) points.size() -1 ; i++)
    {
       double X1 = X(points[i].getlongi());
       double Y1 = X(points[i].getlati()) ;
       double X2 = X(points[i+1].getlongi());
       double Y2 = X(points[i+1].getlati()) ;

       addLine (X1 , Y1 , X2 , Y2 , pen ) ;
       addEllipse(-100, -100, 200, 200, pen);
       
    }
     setSceneRect(itemsBoundingRect());
}

double SceneCarte::X(double longi) const 
{
    return longi * facteur ; 
}


double SceneCarte::Y(double lati) const 
{
    return  -lati * facteur ;
}


*/


#include "SceneCarte.h"
#include <QPen>
#include <QBrush>
#include <iostream>
using namespace std;

SceneCarte::SceneCarte(const Carte& carte, QObject *parent)
    : QGraphicsScene(parent), facteur(50000.0), longi0(0.0), lati0(0.0)
{
    vector<Point> points = carte.getcontour().getpoints();

    cout << "Points : " << points.size() << endl;

    if (points.empty())
        return;

    double lonMin = points[0].getlongi();
    double lonMax = points[0].getlongi();
    double latMin = points[0].getlati();
    double latMax = points[0].getlati();

    for (int i = 1; i < (int)points.size(); i++)
    {
        if (points[i].getlongi() < lonMin) lonMin = points[i].getlongi();
        if (points[i].getlongi() > lonMax) lonMax = points[i].getlongi();
        if (points[i].getlati() < latMin) latMin = points[i].getlati();
        if (points[i].getlati() > latMax) latMax = points[i].getlati();
    }

    longi0 = (lonMin + lonMax) / 2.0;
    lati0 = (latMin + latMax) / 2.0;

        QPen penContour;
penContour.setWidth(3);
penContour.setColor(Qt::blue);

    for (int i = 0; i < (int)points.size() - 1; i++)
    {
        double x1 = X(points[i].getlongi());
        double y1 = Y(points[i].getlati());

        double x2 = X(points[i + 1].getlongi());
        double y2 = Y(points[i + 1].getlati());

        addLine(x1, y1, x2, y2, penContour);
    }

    setSceneRect(itemsBoundingRect());
    addRect(sceneRect(), QPen(Qt::red));

    cout << "Scene rect : "
         << sceneRect().x() << " "
         << sceneRect().y() << " "
         << sceneRect().width() << " "
         << sceneRect().height() << endl;
}

double SceneCarte::X(double longi) const
{
    return (longi - longi0) * facteur;
}

double SceneCarte::Y(double lati) const
{
    return -(lati - lati0) * facteur;
}