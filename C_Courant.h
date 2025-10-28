#pragma once
#include "Compte.h"
namespace Bank {
	class C_Courant :
		public Compte
	{
	private:
		double plafond;
	public:
		C_Courant(string, double, Date*, double);
		void debiter(double montant);
		void afficher();
	};

}

