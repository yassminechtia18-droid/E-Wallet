#pragma once
#include "Wallet.h"
class StandardWallet :
    public Wallet
{  
public:
    StandardWallet(int, string, double, string);
    void affichertype()const;
    void consulter() const  override;
    double calculerfrais(double) override;
    double payer(double);
    double payer(double, string);
    bool transferer(double, Wallet&);
    ~StandardWallet();


};

