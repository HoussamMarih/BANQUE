#pragma once
#include "Compte.h"

namespace Bank {
	class C_Epargne : public Compte
	{
	private:
		float taux_interet;
	public:
		C_Epargne(string, double, Date*, float);
		void debiter(double montant);
		void afficher();
	};

}

