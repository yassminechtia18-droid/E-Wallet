#pragma once
#include "Wallet.h"
class StandardWallet :
     virtual public Wallet
{  
public:
    StandardWallet( string, double, string);
    void affichertype()const override;
    void consulter() const  override;
    double calculerfrais(double) const override;
    virtual double payer(double);
    virtual double payer(double, string);
    bool transferer(double, Wallet&);
    ~StandardWallet();


};

