#pragma once
#include<iostream>
#include<string>
using namespace std;
class Wallet

{ 
private:
	int const id;
	string titulaire;
	double solde;
	string const devise;
	int static nbWallets;
public:
	Wallet(int, string, double, string);
	virtual void consulter() const;
	double deposer(double montant);
	double retirer(double);
	bool camparerdevise(string devise);
	virtual double calculerfrais(double) = 0;
	virtual ~Wallet();



};

