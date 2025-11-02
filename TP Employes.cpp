#include <iostream>
#include "Employe.h"
#include "Hierarchy.h"
#include "Commerciaux.h"
using namespace Company;
int main()
{ 
	
	Hierarchy H1("BELLO", "ABBAS MAIWURNO", 50, 2);
	Hierarchy E1("ABBAS", "ABDULRAHEEM BEELLO", 4.8, 1);
	Hierarchy E2("USMAN", "AMINA", 3.1, 2);
	Hierarchy E("ABDULRAHEEM", "MARYAM", 12, 1);
	H1.addsub(&E1);
	H1.addsub(&E2);
	//H1.afficher();
	E1.addsub(& E);
	//E1.afficher();
	//H1.afficherallinf();
	Employe T1("ABBAS", "ABDULRAHEEM BEELLO", 4.8);
	//T1.afficher();
	Commerciaux R("ABBAS", "ABDULRAHEEM BEELLO", 4.8, 2);
	//R.afficher();
	//cout << R.calculate_salary() << endl;
	Hierarchy HY(H1);
	HY.afficher();
	H1.afficher();

}
//Employe E1("ABBAS", "ABDULRAHEEM BEELLO", 4.8) , E2("USMAN","AMINA",3.1);
	//E1.afficher();
	//E2.afficher();