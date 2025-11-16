#pragma once
#include "MoyenPaiment.h"
#include "Rechargeable.h"
#include <string>
#include <iostream>
class Paypal :public MoyenPaiment,public Rechargeable
{
private:
    string email;
    double solde;

public:
    Paypal(string t, string e, double s);

    bool payer(double montant) override;
    void recharger(double montant) override;

    void afficher() const override;
};
