#pragma once
#include "BusinessWallet.h"
#include"PremiumWallet.h"
class PremiumBusinessWallet : public PremiumWallet, public BusinessWallet
{
public:
	PremiumBusinessWallet(string, double, string, string, double, int);
	double calculerfrais(double)const override;
	void consulter()const override;
	double payer(double) override;
	double payer(double, string) override;
	void affichertype()const override;
	~PremiumBusinessWallet();

};

