#include "StandardWallet.h"

StandardWallet::StandardWallet(string titulaire, double solde, string devise)
	: Wallet(titulaire, solde, devise) {
}


void StandardWallet::affichertype() const
{
	cout << "Wallet Standard" << endl;

}

void StandardWallet::consulter() const{

	Wallet::consulter();
	
}

double StandardWallet::calculerfrais(double montant) const
{
	return montant * 0.02;
}



double StandardWallet::payer(double montant)
{
	if (montant <= 0) {
		cout << "montant invalid" << endl;
		return solde;
	}
	if (montant + calculerfrais(montant) > solde) {
		cout << "solde insuffisant" << endl;
		return solde;
	}
	return Wallet::retirer(montant + calculerfrais(montant));
}

double StandardWallet::payer(double montant, string beneficiaire)
{
	cout << "Beneficiaire" << beneficiaire << endl;
	return payer(montant);
}

bool StandardWallet::transferer(double montant, Wallet& dest)
{
	if (montant <= 0) {
		cout << "montant invalide" << endl;
		return false;
	}
	if (montant + calculerfrais(montant) > solde) {
		cout << "solde insuffisant" << endl;
		return false;
	}if (!dest.comparerdevise(this->devise)) {
		cout << "devise incompatible" << endl;
		return false;
	}

	if (this == &dest) {
		cout << "Transfert vers soi-meme interdit!!" << endl;
		return false;
	}
	this->retirer(montant + calculerfrais(montant));
	dest.deposer(montant);
	return true;
}
StandardWallet::~StandardWallet()
{
}