#include "tandardWallet.h"

StandardWallet::StandardWallet(string titulaire,
    double solde,
    string devise)
    : Wallet(titulaire, solde, devise)
{
}

void StandardWallet::afficherType() const
{
    cout << "Type : Standard" << endl;
}

double StandardWallet::calculerFrais(double montant) const
{
    return montant * 0.02;
}

bool StandardWallet::payer(double montant)
{
    if (montant <= 0)
        return false;

    double frais = calculerFrais(montant);
    double total = montant + frais;

    if (retirer(total))
    {
        cout << "Paiement effectue" << endl;
        return true;
    }

    return false;
}

bool StandardWallet::payer(double montant,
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

bool StandardWallet::transferer(double montant,
    Wallet& destination)
{
    if (montant <= 0)
        return false;

    if (this == &destination)
        return false;

    if (getDevise() != destination.getDevise())
        return false;

    double frais = calculerFrais(montant);
    double total = montant + frais;

    if (retirer(total))
    {
        destination.deposer(montant);

        cout << "Transfert effectue" << endl;
        return true;
    }

    return false;
}