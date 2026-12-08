#include "PremiumBusinessWallet.h"
#include <iostream>
using namespace std;
PremiumBusinessWallet::PremiumBusinessWallet(string titulaire, double solde, string devise, string nom, double cash, int nb) : Wallet(titulaire, solde, devise),StandardWallet(titulaire, solde, devise),PremiumWallet(titulaire, solde, devise, cash),
    BusinessWallet(titulaire, solde, devise, nom, nb)
{
   
}
double PremiumBusinessWallet::calculerfrais(double montant) const {
    return montant * 0.0025; 
}
void PremiumBusinessWallet::consulter() const {
    StandardWallet::consulter(); 
    cout << "Cashback : " << cashback << endl;
    cout << "Entreprise : " << nomEntreprise << endl;
    cout << "Transactions pro : " << nbTransaction << endl;
}

double PremiumBusinessWallet::payer(double montant) {
    double frais = calculerfrais(montant);

    if (montant <= 0 || montant + frais > solde) {
        cout << "paiement refuse" << endl;
        return solde;
    }
    StandardWallet::payer(montant);
    cashback += montant * 0.01; 
    return solde;
}

double PremiumBusinessWallet::payer(double montant, string fournisseur) {
    double frais = calculerfrais(montant);

    if (montant <= 0 || montant + frais > solde) {
        cout << "Solde insuffisant" << endl;
        return solde;
    }

    cout << "beneficiaire : " << fournisseur << endl;
    payer(montant); 
    nbTransaction++; 

    cout << "facture payee avec succes" << endl;
    return solde;
}

void PremiumBusinessWallet::affichertype() const {
    cout << "Premium business wallet" << endl;
}

PremiumBusinessWallet::~PremiumBusinessWallet()
{
}
