#ifndef FENETREPRINCIPALE_H
#define FENETREPRINCIPALE_H

#include <QMainWindow>
#include <QGraphicsView>
#include <QResizeEvent>

#include "SceneCarte.h"
#include "model/Carte.h"
#include "GrandeVue.h"
#include "MiniVue.h"

class FenetrePrincipale : public QMainWindow
{
    Q_OBJECT

public:
    FenetrePrincipale(const Carte& carte, QWidget *parent = nullptr);
    ~FenetrePrincipale();

protected:
    void resizeEvent(QResizeEvent *event);

private:
    SceneCarte *scene;
    GrandeVue   *grandevue;
    MiniVue     *minivue;
};

#endif // FENETREPRINCIPALE_H
