#include "FenetrePrincipale.h"
#include <QPainter>

FenetrePrincipale::FenetrePrincipale(const Carte& carte, QWidget *parent)
    : QMainWindow(parent)
{
    resize(1000, 800);

    scene = new SceneCarte(carte, this);
    vue = new QGraphicsView(this);

    vue->setScene(scene);
    vue->setRenderHint(QPainter::Antialiasing);

    setCentralWidget(vue);
}

void FenetrePrincipale::resizeEvent(QResizeEvent *event)
{
    QMainWindow::resizeEvent(event);

    if (vue && scene)
    {
        vue->fitInView(scene->sceneRect(), Qt::KeepAspectRatio);
    }
}