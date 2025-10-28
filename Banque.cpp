#include "includes.h"
#include "Client.h"
#include "C_Courant.h"
#include "C_Epargne.h"

using namespace Bank;

void main()
{
	Date* d = new Date(22, 10, 2000);
	Date* createdon = new Date(22, 10, 2025);

	C_Courant c1("MAD", 200000, createdon, 100);
	c1.afficher();
	C_Epargne c2("MAD", 34000, createdon, 18);
	c2.afficher();
	
	/*
	Compte* c1 = new Compte("MAD", 200000, createdon);
	Compte* c2 = new Compte("MAD", 1000000, createdon);
	Client cl1 = Client::creator("ahmed", "ahmed", "BR1247", d, c1);
	Client cl2 = Client::creator("abderahman", "lahrach", "BR4578", d, c2);
	

	cl1.afficher();
	cl2.afficher();


	delete c1, c2;
	*/
	delete d;
	delete createdon;

}