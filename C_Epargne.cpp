#include "C_Epargne.h"
#include "C_Courant.h"

Bank::C_Epargne::C_Epargne(string d, double s, Date* date, float taux):Compte(d, s, date)
{
	this->taux_interet = taux;
}

void Bank::C_Epargne::afficher()
{
	Compte::afficher();
	cout << " taux d'intérêt : " << this->taux_interet << "%" << endl;
}

void Bank::C_Epargne::debiter(double montant)
{
	if (this->solde -montant > 100  && montant > 0) {
		this->solde -= montant;
	}
	else {
		cout << "Montant Invalid" << endl;
	}

}


