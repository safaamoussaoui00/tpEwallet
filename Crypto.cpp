#include "Crypto.h"
#include <iostream>
 


Crypto::Crypto(string t, string adr, string cle, double b) : MoyenPaiment(t), adresse(adr), clePrivee(cle), balance(b) {
}

bool Crypto::authentifier(const string& code) const
{
    if (code == this->clePrivee)
        return true;
    return false;
}


bool Crypto::payer(double montant){
    if (!authentifier()) {
        cout << "Cle incorrecte" << endl;
        return false;
    }
    if (montant > balance) {
        cout << "Paiement refuse" << endl;
        return false;
    }
    balance -= montant;
    std::cout << "Paiement Crypto valide" << endl;
    return true;
}

void Crypto::recharger(double montant) {
    balance += montant;
    cout << "Crypto : recharge de  " << montant << endl;
}

void Crypto::afficher() const {
    MoyenPaiment::afficher();
cout << "Adresse : " << this->adresse << ", Balance : " << this->balance << "\n";
}
 
