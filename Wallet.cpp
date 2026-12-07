#include "Wallet.h"

int Wallet::nbWallets = 0;

Wallet::Wallet(string titulaire, double solde, string devise)
    : id(++nbWallets), devise(devise)
{
    this->titulaire = titulaire;

    if (solde >= 0)
        this->solde = solde;
    else
        this->solde = 0;
}

void Wallet::deposer(double montant)
{
    if (montant > 0)
    {
        solde += montant;
        cout << "Depot effectue" << endl;
    }
    else
        cout << "Montant invalide" << endl;
}

bool Wallet::retirer(double montant)
{
    if (montant > 0 && montant <= solde)
    {
        solde -= montant;
        return true;
    }

    cout << "Retrait refuse" << endl;
    return false;
}

double Wallet::consulter() const
{
    return solde;
}

string Wallet::getDevise() const
{
    return devise;
}

void Wallet::afficher() const
{
    cout << "ID : " << id << endl;
    cout << "Titulaire : " << titulaire << endl;
    cout << "Solde : " << solde << endl;
    cout << "Devise : " << devise << endl;
}

void Wallet::afficherNbWallets()
{
    cout << "Nombre total de wallets : "
        << nbWallets << endl;
}

Wallet::~Wallet()
{
}