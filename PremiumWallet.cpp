#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(string titulaire,
    double solde,
    string devise)
    : StandardWallet(titulaire, solde, devise)
{
    cashbackCumule = 0;
}

void PremiumWallet::afficherType() const
{
    cout << "Type : Premium" << endl;
}

double PremiumWallet::calculerFrais(double montant) const
{
    return montant * 0.005;
}

bool PremiumWallet::payer(double montant)
{
    if (StandardWallet::payer(montant))
    {
        cashbackCumule += montant * 0.01;
        return true;
    }

    return false;
}

bool PremiumWallet::payer(double montant,
    string beneficiaire)
{
    if (payer(montant))
    {
        cout << "Beneficiaire : "
            << beneficiaire << endl;

        return true;
    }

    return false;
}

void PremiumWallet::utiliserCashback()
{
    if (cashbackCumule > 0)
    {
        deposer(cashbackCumule);
        cashbackCumule = 0;
    }
}

void PremiumWallet::afficher() const
{
    Wallet::afficher();

    cout << "Cashback cumule : "
        << cashbackCumule << endl;
}









  
    

  

    
    

    

