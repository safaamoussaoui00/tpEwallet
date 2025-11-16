#include "MoyenPaiment.h"

MoyenPaiment::MoyenPaiment(const string& t):titulaire(t){}

bool MoyenPaiment::payer(double montant)
{
	return true;
}

MoyenPaiment::~MoyenPaiment()
{
	cout << "call for moypmt dstrct" << endl;

}
