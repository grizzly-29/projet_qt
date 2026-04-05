#ifndef BDD_H
#define BDD_H

#include <vector>
#include <clocale>

#include <cppconn/driver.h>
#include <cppconn/resultset.h>
#include <cppconn/statement.h>
#include <cppconn/connection.h>
#include <mysql_connection.h>
#include <mysql_driver.h>



#include<string>
#include <iostream>
using namespace std ;

#include"Carte.h"
#include "Contour.h"

class BDD
{
private:
    string host ;
    string base ;
    string user ;
    string pwd ;

public:
    BDD(string host , string base , string user , string pwd );
    Carte getcarte () ;



}; 

#endif
