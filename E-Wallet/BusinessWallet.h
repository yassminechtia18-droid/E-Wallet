#pragma once
#include "StandardWallet.h"
class BusinessWallet : virtual public StandardWallet
{
protected:
	int nbTransaction;
	string nomEntreprise;
public:
	BusinessWallet(string, double, string, string, int);
	void consulter()const override;
	double calculerfrais(double)const override;
	double payerfacture(double, string);
	void affichertype()const override;
	~BusinessWallet();
};
