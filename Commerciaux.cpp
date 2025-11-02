#include "Commerciaux.h"
using namespace Company;
double Commerciaux::bonus = 100;
Company::Commerciaux::Commerciaux(string nom, string pre, double ind, int sale):Employe(nom,pre,ind)
{
	this->sales = sale;
}

void Company::Commerciaux::met_ajour(int sa)
{
	this->sales = sa;
}

double Company::Commerciaux::calculate_salary() const
{
	return Employe::calculate_salary() + (this->sales*bonus);
	 
}

void Company::Commerciaux::changebonus(double bns)
{
	Commerciaux::bonus = bns;
}
