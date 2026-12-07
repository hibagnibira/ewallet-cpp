#pragma once
#include "tandardWallet.h"

class PremiumWallet : virtual public StandardWallet
{
protected:
    double cashbackCumule;

public:
    PremiumWallet(string titulaire, double solde,
        string devise);

    void afficherType() const override;

    double calculerFrais(double montant) const override;

    bool payer(double montant) override;

    bool payer(double montant,
        string beneficiaire) override;

    void utiliserCashback();

    void afficher() const override;
};


