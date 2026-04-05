#include <QApplication>
#include <QMessageBox>
#include <iostream>
using namespace std;

#include <QApplication>
#include <QMessageBox>
#include <iostream>
using namespace std;

#include <cppconn/exception.h>

#include "model/BDD.h"
#include "FenetrePrincipale.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    try
    {
        BDD bdd("tcp://127.0.0.1:3306", "itineraires", "qtuser", "password");
        Carte carte = bdd.getcarte();

        cout << "Carte chargee !" << endl;
        cout << "Nombre de points du contour : "
             << carte.getcontour().getpoints().size() << endl;

        FenetrePrincipale fenetre(carte);
        fenetre.show();

        return app.exec();
    }
    catch (sql::SQLException &e)
    {
        QMessageBox::critical(nullptr, "Erreur SQL", e.what());
        return 1;
    }
}