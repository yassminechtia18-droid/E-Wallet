#pragma once
#include<iostream>
#include<string>
using namespace std;
class Wallet

{ 
protected:
	string const devise;
	double solde;
	string titulaire;
	int const id;
private:
	int static nbWallets;
public:
	Wallet( string, double, string);
	Wallet();
	virtual void consulter() const;
	double deposer(double montant);
	double retirer(double);
	bool comparerdevise(string devise)const;
	virtual double calculerfrais(double)const = 0;
	virtual void affichertype()const = 0;
	virtual ~Wallet();



};

