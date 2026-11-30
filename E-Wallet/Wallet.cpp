#include "Wallet.h"
int Wallet::nbWallets = 0;

Wallet::Wallet(int id, string titulaire, double solde, string devise):id(id),devise(devise)
{
	this->titulaire = titulaire;
	this->solde = solde;
}

void Wallet::consulter() const
{  
	cout << "ID:" << this->id << endl;
	cout << "Titulaire:" << this->titulaire << endl;
	cout << "Solde:" << this->solde << endl;
	cout << "Devise:" << this->devise << endl;

}

double Wallet::deposer(double montant)
{
	if (montant > 0) {
		this->solde += montant;
		return 0.0;
	}
}

double Wallet::retirer(double montant)
{   
	if (montant>0 && solde >0 )
		this->solde -= montant;
	return 0.0;
}

bool Wallet::camparerdevise(string devise)
{
	if (this->devise == devise) {

}

Wallet::~Wallet()
{
	nbWallets--;
}
