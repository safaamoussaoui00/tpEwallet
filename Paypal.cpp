#include "Paypal.h"
#include "MoyenPaiment.h"
#include <iostream>
Paypal::Paypal(string t, string e, double s) : MoyenPaiment(t), email(e), solde(s) {}

bool Paypal::payer(double montant)
{
    if (montant > solde) {
        cout << "Paiement PayPal refuse" << endl;
        return false;
    }solde -= montant;
    cout << "Paiement PayPal accepe" << endl;
    return true;
}
void Paypal::recharger(double montant) {
    solde += montant;
   cout << "PayPal recharge par un" << montant << endl;
}

void Paypal::afficher() const {
    MoyenPaiment::afficher();
    cout << "Email"" : " << this->email << ", Solde : " << this->solde << endl;
}