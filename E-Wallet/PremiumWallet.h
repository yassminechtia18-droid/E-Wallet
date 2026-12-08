#pragma once
#include "StandardWallet.h"
using namespace std;
#include<iostream>
class PremiumWallet :
    public StandardWallet
{
protected:
    double cashbackCumule;
public:
    PremiumWallet( string, double, string,double);
    void affichertype()const override;
    void consulter() const  override;
    double calculerfrais(double)const override;
    double payer(double);
    double payer(double, string)override;
    void utilisercashback() ;
    ~PremiumWallet();

};