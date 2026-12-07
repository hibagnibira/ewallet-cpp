#include <iostream>
#include "tandardWallet.h"
#include "PremiumWallet.h"
#include "BusinessWallet.h"
#include "PremiumBusinessWallet.h"

using namespace std;

int main()
{
    StandardWallet w1("Ali", 1000, "MAD");

    PremiumWallet w2("Sara", 2000, "MAD");

    BusinessWallet* w3 = new BusinessWallet(
        "Ahmed", 5000, "MAD", "Entreprise A");

    PremiumBusinessWallet* w4 = new PremiumBusinessWallet(
        "Omar", 10000, "MAD", "Entreprise B");

    // Test des operations

    w1.deposer(500);

    w1.retirer(200);

    w1.payer(100);

    w2.payer(200, "Marjane");

    w1.transferer(300, w2);

    w3->payerFacture(500, "Fournisseur A");

    w4->payerFacture(1000, "Fournisseur B");

    // Utilisation du cashback

    w2.utiliserCashback();

    w4->utiliserCashback();

    cout << "Solde Premium : "
        << w2.consulter() << endl;

    cout << "Solde Premium Business : "
        << w4->consulter() << endl;

    // Tableau de pointeurs

    Wallet* tab[4] = { &w1, &w2, w3, w4 };

    // Polymorphisme

    for (int i = 0; i < 4; i++)
    {
        tab[i]->afficherType();
        tab[i]->afficher();

        cout << "-------------------" << endl;
    }

    // Nombre total de wallets

    Wallet::afficherNbWallets();

    // Liberation de la memoire

    delete w3;
    delete w4;

    return 0;
}