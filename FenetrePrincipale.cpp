#include "FenetrePrincipale.h"
#include <QPainter>

FenetrePrincipale::FenetrePrincipale(const Carte& carte, QWidget *parent)
    : QMainWindow(parent)
{
    setWindowTitle("Mini Projet");
    resize(1200, 900);

    scene = new SceneCarte(carte, this);

    grandevue = new GrandeVue(scene, this, 0);
    setCentralWidget(grandevue);

    minivue = new MiniVue(scene, this);
    minivue->setGeometry(10, 10, 250, 200); 
    minivue->setFrameStyle(QFrame::Box | QFrame::Plain);
    minivue->setLineWidth(2);
    minivue->show();

    connect(grandevue, &GrandeVue::coord_viewport, minivue, &MiniVue::trace_viewport);
    
    scene->setSceneRect(scene->itemsBoundingRect());

}

FenetrePrincipale::~FenetrePrincipale()
{
}

void FenetrePrincipale::resizeEvent(QResizeEvent *event)
{
    QMainWindow::resizeEvent(event);
    int x = width() - minivue->width() - 20;
    int y = 20;
    minivue->move(x, y);
}
