#pragma once
#pragma once
#include "MoyenPaiment.h"

class EWallet {
private:
    MoyenPaiment** moyens;
    int taille;
    int nbMoyens;

public:
    EWallet(int t);
    ~EWallet();

    void ajouterMoyen(MoyenPaiment* m);
    void afficherTous() const;
    bool payerIndividuel(int index, double montant);
    void payerTous(double montant);


};