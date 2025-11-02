#pragma once
#include <iostream>
using namespace std;
namespace Company {
	class Employe
	{
	protected:
		static int idmatc;
		static double basesal;
		int matricule;
		string nom;
		string prenom;
		double indicesal;
	public:
		Employe(string, string, double);
		Employe(const Employe&);
		void afficher() const;
		static void salaryincrease(double);
		double calculate_salary()const;
	};

}