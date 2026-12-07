#pragma once
#include "BusinessWallet.h"

class BusinessWallet : virtual public StandardWallet
{
protected:
    string nomEntreprise;
    int nbTransactionsPro;

public:
    BusinessWallet(string titulaire, double solde,
        string devise, string nomEntreprise);

    void afficherType() const override;

    double calculerFrais(double montant) const override;

    bool payerFacture(double montant,
        string fournisseur);

    void afficher() const override;
};