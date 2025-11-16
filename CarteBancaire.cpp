#include "CarteBancaire.h"


CarteBancaire::CarteBancaire(string n, string c, double p, string t) :MoyenPaiment(t), numero(t), codeSecret(c), plafond(p) {}

bool CarteBancaire::payer(double montant)
{
 
        if (montant <=this-> plafond) {
           this-> plafond -= montant;
            cout << "Paiement autorise: " << montant << endl;
            return true;
        }
        else {
            cout << "Paiement CB refusé, plafond insuffisant" << endl;
            return false;
        }
}

bool CarteBancaire::authentifier(const string& code)const
{
	if (code == this->codeSecret)
		return true;
		return false;
}

void CarteBancaire::afficher() const
{
	
		cout << "CarteBancaire Num: " << this->numero << ", Plafond: " << this->plafond <<   endl;
	}
}



