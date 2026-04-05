#include"BDD.h"



BDD::BDD(string host  , string base , string user , string pwd ): host(host) , base(base) , user(user) , pwd(pwd )
{

}


Carte BDD::getcarte()
{
    Carte carte ;
    Contour contour ;
    sql::Driver *driver;
    sql::Connection *con;
    sql::Statement *stmt;
    sql::ResultSet *res;
    driver = get_driver_instance();
    con = driver ->connect (host , user , pwd ) ;
    con -> setSchema(base);
    stmt = con -> createStatement() ;
    res = stmt -> executeQuery("SELECT num_pt, lat, lon FROM contour ORDER BY num_pt") ;

    while (res -> next ())
    {
        int num = res->getInt(1);
        double lati = res->getDouble(2);
        double longi = res->getDouble(3);

        Point p(num, lati, longi);
        contour.ajoutpoint(p); 
    }
    carte.inicontour(contour);

    delete res;
    delete stmt;
    delete con;

    return carte;
}

// ia pour la bdd (chatgpt)
