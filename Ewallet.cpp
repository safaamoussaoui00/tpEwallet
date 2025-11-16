#include "Ewallet.h"

#include "EWallet.h"
#include <iostream>

EWallet::EWallet(int t) {
    this->taille = t;
    this->nbMoyens = 0;
    this->moyens = new MoyenPaiment * [this->taille] {};
    
}

EWallet::~EWallet() {
    for (int i = 0; i < this->nbMoyens; ++i)
        delete moyens[i];      
    delete[] moyens;          
}

void EWallet::ajouterMoyen(MoyenPaiment* m) {
    if (this->nbMoyens < this->taille)
        this->moyens[this->nbMoyens++] = m;
    else
        :cout << "Impossible dajouter : portefeuille plein" << endl;
}

void EWallet::afficherTous() const {
    for (int i = 0; i <this-> nbMoyens; ++i)
        this->moyens[i]->afficher();
}

bool EWallet::payerIndividuel(int index, double montant)
{
        if (index < 0 || index >= nbMoyens) return false;
        return moyens[index]->payer(montant);
    }
}

void EWallet::payerTous(double montant) {
    for (int i = 0; i < nbMoyens; ++i)
        this->moyens[i]->payer(montant);
}
