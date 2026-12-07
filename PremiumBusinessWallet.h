#pragma once
#include "PremiumWallet.h"
#include "BusinessWallet.h"

class PremiumBusinessWallet : public PremiumWallet,
    public BusinessWallet
{
public:
    PremiumBusinessWallet(string titulaire,
        double solde,
        string devise,
        string nomEntreprise);

    void afficherType() const override;

    double calculerFrais(double montant) const override;

    bool payer(double montant) override;

    bool payer(double montant,
        string beneficiaire) override;

    void afficher() const override;
};