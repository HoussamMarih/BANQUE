#pragma once
class Date
{
private:
	int jour;
	int mois;
	int annee;

public:
	Date();
	Date(int, int, int);
	void afficher() const;

};

