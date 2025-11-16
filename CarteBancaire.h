#pragma once
#include "MoyenPaiment.h"
#include "Authentifiable.h"
#include <string>
#include <iostream>
using namespace std;
class CarteBancaire:  public MoyenPaiment,public Authentifiable{
private:
	string numero;
	string codeSecret;
	double plafond;
public:
	CarteBancaire(string n, string c, double p, string t);
	bool payer(double montant) override;
	bool authentifier(const string& code)const;
	void afficher()const override;

};


