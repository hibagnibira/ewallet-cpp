#pragma once
#include <iostream>
#include <string>
using namespace std;

class Wallet
{
private:
    const int id;
    string titulaire;
    double solde;
    const string devise;
    static int nbWallets;

public:
    Wallet(string titulaire, double solde, string devise);

    void deposer(double montant);
    bool retirer(double montant);
    double consulter() const;

    string getDevise() const;

    static void afficherNbWallets();

    virtual void afficher() const;
    virtual void afficherType() const = 0;
    virtual double calculerFrais(double montant) const = 0;

    virtual ~Wallet();
};