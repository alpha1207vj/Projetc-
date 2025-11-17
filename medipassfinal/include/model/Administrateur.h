// include/model/Administrateur.h
#ifndef ADMINISTRATEUR_H
#define ADMINISTRATEUR_H

#include "model/Utilisateur.h"

class Administrateur : public Utilisateur {
public:
    Administrateur(int id, const std::string& nomUtilisateur, const std::string& motDePasse);
    ~Administrateur() = default;
};

#endif
