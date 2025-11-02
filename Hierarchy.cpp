#include "Hierarchy.h"

Company::Hierarchy::Hierarchy(string nom, string pre, double ind, int max):Employe(nom,pre,ind)
{
	this->maxsub = max;
	this->nbsub = 0;
	this->subordonee = new Hierarchy * [this->maxsub];
	for (int i = 0; i < max; i++)
	{
		this->subordonee[i] = nullptr;
	}
}

Company::Hierarchy::Hierarchy(const Hierarchy&H):Employe(H)
{
	this->maxsub = H.maxsub;
	this->nbsub = H.nbsub;
	this->subordonee = new Hierarchy * [this->maxsub];
	for (int i = 0; i < this->maxsub; i++)
	{
		this->subordonee[i] = H.subordonee[i];
	}
	
}

void Company::Hierarchy::addsub(Hierarchy *E)
{
	if (this->nbsub>= 0 && this->nbsub<this->maxsub)
	{
		this->subordonee[this->nbsub] = E;
		this->nbsub++;
	}
	else if(this->nbsub>=this->maxsub) {
		cout << "Reached maximum subordonees pour Employee " <<this->nom  << " = "<< this->maxsub << endl;
	}
	else {
		cout << "Not added: incorrect indices" << endl;
	}
}

void Company::Hierarchy::afficher() const
{
	Employe::afficher();
	cout << "Sont subordonee are:" << endl;
	cout << "Nombre de subordonee: " << this->nbsub << endl;
	//cout << "-------------------" << endl;
	for (int i = 0; i < this->nbsub; i++)
	{
		this->subordonee[i]->Employe::afficher();
	}
	//cout << "-------------------" << endl;
}

void Company::Hierarchy::afficherallinf() const
{ 
	//cout << "-------------------" << endl;
	for (int i = 0; i < this->nbsub; i++)
	{
		cout << this->subordonee[i]->nom << " est un subordonne direct de " << this->nom << endl;
		this->subordonee[i]->afficher();
	}
	//cout << "-------------------" << endl;
}

Company::Hierarchy::~Hierarchy()
{
	delete[] this->subordonee;
	this->subordonee = nullptr;
}
