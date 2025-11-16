#pragma once
#pragma once
#include "MoyenPaiment.h"
#include "Authentifiable.h"
#include "Rechargeable.h"

class Crypto : public MoyenPaiment, public Authentifiable,public Rechargeable {
private:
    string adresse;
    string clePrivee;
    double balance;

public:
    Crypto(string t, string adr,string cle, double b);

    bool authentifier(const string& code)const override;

    bool payer(double montant) override;
    void recharger(double montant) override;
    void afficher() const override;
};


