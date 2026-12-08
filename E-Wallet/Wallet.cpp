#include "Wallet.h"
int Wallet::nbWallets = 0;

Wallet::Wallet(string titulaire, double solde, string devise) :id(++nbWallets), devise(devise)
{
	this->titulaire = titulaire;
	if (solde < 0) {
		this->solde = 0;
	}
	else {
		this->solde = solde;
	}
}


void Wallet::consulter() const
{  
	cout << "ID:" << this->id << endl;
	cout << "Titulaire:" << this->titulaire << endl;
	cout << "Solde:" << this->solde << endl;
	cout << "Devise:" << this->devise << endl;
	cout << "nbWallets:" << nbWallets << endl;

}

double Wallet::deposer(double montant) {  
	if (montant > 0) {
		solde += montant;
		cout << "Depot valide" << endl;
	 } else {
		cout << "Montant invalide" << endl;
	}
}
double Wallet::retirer(double montant)
{   
	if (montant>0 && solde >0 )
		this->solde -= montant;
	return solde;
}

bool Wallet::comparerdevise(string devise)const
{
	if (this->devise == devise) {
		return true;
	}
	else {
		return false;
	}
}

Wallet::~Wallet()
{
}
