#include "BusinessWallet.h"
BusinessWallet::BusinessWallet(string tit, double solde, string devise, string nom, int nb) : Wallet( titulaire, solde, devise), StandardWallet(titulaire, solde, devise)
{
	this->nbTransaction = 0;
	this->nomEntreprise = nom;
}

void BusinessWallet::consulter() const
{
	StandardWallet::consulter();
	cout << "nombre de transactions pro :" << nbTransaction << endl;
	cout << "nom d entreprise :" << nomEntreprise << endl;
}

double BusinessWallet::calculerfrais(double montant) const
{
	return montant * 0.01;
}

double BusinessWallet::payerfacture(double montant, string fournisseur)
{
	if (montant <= 0 || montant + calculerfrais(montant) > solde) {
		cout << "solde insuffisant" << endl;
		return solde;
	}
	payer(montant, fournisseur);
	nbTransaction++;
	cout << "facture payee avec succes" << endl;
	return solde;
}

void BusinessWallet::affichertype() const
{
	cout << "Business Wallet" << endl;
}

BusinessWallet::~BusinessWallet()
{
}
