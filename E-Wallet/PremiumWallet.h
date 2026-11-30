#pragma once
#include "StandardWallet.h"
#include<iostream>
class PremiumWallet :
    public StandardWallet
{
private:
    double cashbackCumule;
public:
    PremiumWallet(int, string, double, string,double);
    void affichertype()const;
    void consulter() const  override;
    double calculerfrais(double) override;
    double payer(double);
    double payer(double, string);
    bool transferer(double, Wallet&);
    double utilisercashback() const;
    ~PremiumWallet();

};