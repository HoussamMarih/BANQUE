#include "Client.h"

int Bank::Client::nbreinstance = 0;
int Bank::Client::idcount = 0;
Bank::Client::Client(string n, string p, string cin, Date* d, Compte* c) :compte(c)
{
	nbreinstance++;
	idcount++;
	this->NumClient = idcount;
	this->nom = n;
	this->prenom = p;
	this->CIN = cin;
	this->Dnaissance = d;

}

void Bank::Client::afficher() const
{
	cout << "****** info client *****" << endl;
	cout << "num_client : " << this->NumClient << endl;
	cout << "nom : " << this->nom << endl;
	cout << "prenom : " << this->prenom << endl;
	cout << "CIN : " << this->CIN << endl;
	this->Dnaissance->afficher();
	this->compte->afficher();
}

Bank::Client Bank::Client::creator(string p, string n, string cin, Date* d, Compte* c)
{
	if (nbreinstance < 3) {
		return Client(p, n, cin, d, c);
	}
	else {
		cout << "impossible limit c'est 3 client" << endl;
		exit;
	}

}


Bank::Client::~Client()
{
	nbreinstance--;
}
