#include "PremiumWallet.h"
#include <iostream>
using namespace std;

PremiumWallet::PremiumWallet(string titulaire, double solde, string devise, double cash)
    : StandardWallet(titulaire, solde, devise) {
    if (cash < 0) {
        this->cashbackCumule = 0;
    }
    else {
        this->cashbackCumule = cash;
    }
}

PremiumWallet::~PremiumWallet() {}

void PremiumWallet::consulter() const {
    StandardWallet::consulter();
    cout << "Cashback Cumule: " << this->cashbackCumule << endl;
}

double PremiumWallet::calculerfrais(double montant) const {
    return montant * 0.005;
}

void PremiumWallet::affichertype() const {
    cout << "Wallet premium" << endl;
}


double PremiumWallet::payer(double montant) {
    if (montant <= 0 || montant + calculerfrais(montant) > solde) {
        cout << "paiement refuse" << endl;
        return solde;
    }
    StandardWallet::payer(montant);
    cashbackCumule += montant * 0.01;
    return solde;
}

double PremiumWallet::payer(double montant, string beneficiaire) {
    if (montant <= 0 || montant + calculerfrais(montant) > solde) {
        cout << "Paiement refuse" << endl;
        return solde;
    }
    cout << "Beneficiaire : " << beneficiaire << endl;
    return payer(montant);
}

void PremiumWallet::utilisercashback() {
    if (cashbackCumule > 0) {
        solde += cashbackCumule;
        cout << "Cashback utilise: " << cashbackCumule << endl;
        cashbackCumule = 0;
    }
}