#include "PremiumBusinessWallet.h"

PremiumBusinessWallet::PremiumBusinessWallet(
    string titulaire, double solde,
    string devise, string nomEntreprise)

    : StandardWallet(titulaire, solde, devise),
    PremiumWallet(titulaire, solde, devise),
    BusinessWallet(titulaire, solde, devise,
        nomEntreprise)
{
}

void PremiumBusinessWallet::afficherType() const
{
    cout << "Type : Premium Business" << endl;
}

double PremiumBusinessWallet::calculerFrais(
    double montant) const
{
    return montant * 0.0025;
}

bool PremiumBusinessWallet::payer(double montant)
{
    return PremiumWallet::payer(montant);
}

bool PremiumBusinessWallet::payer(
    double montant, string beneficiaire)
{
    return PremiumWallet::payer(montant,
        beneficiaire);
}

void PremiumBusinessWallet::afficher() const
{
    Wallet::afficher();

    cout << "Cashback cumule : "
        << cashbackCumule << endl;

    cout << "Nom entreprise : "
        << nomEntreprise << endl;

    cout << "Nombre de transactions pro : "
        << nbTransactionsPro << endl;
}