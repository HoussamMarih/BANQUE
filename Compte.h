#pragma once
#include"includes.h"
using namespace std;
namespace Bank {
	class Compte
	{
	private:
		int static count;
		Date* createdon;
		int Numcompte;
	protected:
		double solde;
		string devise;

	public:
		Compte(string, double, Date*);
		void afficher() const;
		void debiter(double montant);
		void crediter(double montant);
		~Compte();
	};

}