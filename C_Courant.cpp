#include "C_Courant.h"

Bank::C_Courant::C_Courant(string d, double s, Date* date, double p):Compte(d, s, date)
{
	this->plafond = p;
}

void Bank::C_Courant::afficher()
{
	Compte::afficher();
	cout << " plafond : " << this->plafond<<" " << this->devise << endl;
}

void Bank::C_Courant::debiter(double montant)
{
	if (this->solde - montant > this->plafond && montant > 0) {
		this->solde -= montant;
	}
	else {
		cout << "Montant invalid" << endl;
	}

}
