#include "Employe.h"
using namespace Company;
double Employe::basesal = 3400;
int Employe::idmatc = 0;
Company::Employe::Employe(string nom, string pre, double ind):nom(nom),prenom(pre),indicesal(ind)
{
	this->matricule = ++idmatc;
}

Company::Employe::Employe(const Employe& E)
{
	this->matricule = E.matricule;
	this->nom = E.nom;
	this->prenom = E.prenom;
	this->indicesal = E.indicesal;
}

void Company::Employe::afficher() const
{
		cout << "**** INFO EMPLOYEE ****" << endl;
		cout << "Matricule: " << this->matricule << endl;
		cout << "Nom: " << this->nom << endl;
		cout << "Prenom: " << this->prenom << endl;
		cout << "indice de salary: " << this->indicesal << endl;
		cout << "Employee salary: " << this->calculate_salary() << endl;
		cout << "________________________" << endl;
	
	/*else {
		cout << "No employee registered" << endl;
		cout << "**** INFO EMPLOYEE ****" << endl;
		cout << "Matricule:****** " <<  endl;
		cout << "Nom:****** " << endl;
		cout << "Prenom:******"  << endl;
		cout << "indice de salary:***** "  << endl;
		cout << "Employee salary:****** " << endl;
		cout << "________________________" << endl;

	}*/
}

double Company::Employe::calculate_salary() const
{
	return this->indicesal * Employe::basesal;
}

void Company::Employe::salaryincrease(double sal)
{
	basesal += sal;

}