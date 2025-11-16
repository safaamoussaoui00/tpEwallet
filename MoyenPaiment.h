#pragma once
#include <iostream>
using namespace std;
class MoyenPaiment
{
protected:
	string titulaire;
public:
	MoyenPaiment(const string& t);
	virtual void afficher()const = 0;
	virtual bool payer(double montant);
	virtual ~MoyenPaiment();


};

