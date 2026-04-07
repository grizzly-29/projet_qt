#include "SceneCarte.h"
#include <QPen>
#include<QGraphicsTextItem>
#include<QPainter>
#include<QBrush>
#include<cmath>


SceneCarte::SceneCarte(const Carte & carte , QObject * parent ) : QGraphicsScene (parent ) , facteur (10000.0)

{
    
    vector<Point> points = carte.getcontour().getpoints () ;

    QPainterPath path;
	
	path.moveTo(points[0].getlongi(),points[0].getlati());
    for (int i = 1; i < (int) points.size()-1; i++)
    {
    	
       double X1 = X(points[i].getlongi());
       double Y1 = Y(points[i].getlati()) ;
		path.lineTo(X1,Y1);
		cout<<X1<<Y1<<endl;
    }
    path.closeSubpath();
    QGraphicsPathItem* pathItem = this->addPath(path);
    pathItem->setBrush(QBrush(Qt::green));
	pathItem->setPen(QPen(Qt::white, 3));
 }

double SceneCarte::X(double longi) const 
{
    return longi * facteur ; 
}


double SceneCarte::Y(double lati) const 
{
    return  -lati * facteur ;
}




