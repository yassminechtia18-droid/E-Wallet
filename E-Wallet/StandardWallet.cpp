#include "StandardWallet.h"

StandardWallet::StandardWallet(int id, string titulaire, double solde, string divise) :Wallet(id, titulaire, solde, divise)
{
}

double StandardWallet::calculerfrais(double montant)
{
	return montant * 0.02;
}
void StandardWallet::affichertype() const
{
	cout << "Wallet Standard" << endl;
}

void StandardWallet::consulter() const{

	Wallet::consulter();
	affichertype();
}

double StandardWallet::payer(double montant)
{
	return retirer(montant + calculerfrais(montant));
}

double StandardWallet::payer(double montant, string beneficiaire)
{
	cout << "Beneficiaire" << beneficiaire << endl;
	return payer(montant);
}

bool StandardWallet::transferer(double montant, Wallet& dest)
{
	if (this->retirer(montant + calculerfrais(montant)) > 0)
	{
		dest.deposer(montant);
		return true;
	}
	return false;
}
StandardWallet::~StandardWallet()
{
}