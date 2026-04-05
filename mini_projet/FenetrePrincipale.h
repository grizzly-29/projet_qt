#ifndef FENETREPRINCIPALE_H
#define FENETREPRINCIPALE_H

#include <QMainWindow>
#include <QGraphicsView>
#include <QResizeEvent>
#include "SceneCarte.h"
#include "model/Carte.h"

class FenetrePrincipale : public QMainWindow
{
public:
    FenetrePrincipale(const Carte& carte, QWidget *parent = nullptr);

protected:
    void resizeEvent(QResizeEvent *event) override;

private:
    QGraphicsView *vue;
    SceneCarte *scene;
};

#endif