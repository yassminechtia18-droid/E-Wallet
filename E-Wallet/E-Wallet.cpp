// E-Wallet.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Wallet.h"
#include "StandardWallet.h"
#include "PremiumWallet.h"
#include "BusinessWallet.h"
#include "PremiumBusinessWallet.h"

using namespace std;

int main()
{
  
    StandardWallet P1("Youssef", 5000, "MAD");
    PremiumWallet P2("Karim", 1500, "MAD", 0);
    BusinessWallet P3("Mehdi", 10000, "MAD", "InovaTech", 0);
    PremiumBusinessWallet P4("Fatima", 8000, "MAD", "AtlasCorp", 0, 0);
    cout << "--- Test Standard Wallet ---" << endl;
    P1.affichertype();
    P1.consulter();
    P1.payer(250);
    cout << "\n--- Test premium wallet ---" << endl;
    P2.affichertype();
    P2.consulter();
    P2.payer(150);
    P2.utilisercashback();
    cout << "\n--- Test Business Wallet ---" << endl;
    P3.affichertype();
    P3.consulter();
    P3.payerfacture(500, "Orange");
    cout << "\n--- Test premium business wallet ---" << endl;
    P4.affichertype();
    P4.consulter();
    P4.payer(300);
    P4.payer(100, "inwi");
    cout << " etat final " << endl;
    P1.consulter();
    P2.consulter();
    P3.consulter();
    P4.consulter();
    return 0;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
