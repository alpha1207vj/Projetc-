// include/model/Utilisateur.h
#ifndef UTILISATEUR_H
#define UTILISATEUR_H

#include <string>

// Enumération représentant les rôles possibles d’un utilisateur.
// Sert à gérer les permissions et à distinguer les types d’utilisateurs.
enum class Role {
    ADMINISTRATEUR,
    PROFESSIONNEL_SANTE
};

// Classe de base représentant un utilisateur du système.
// Elle est destinée à être héritée par des classes plus spécifiques
// comme Administrateur ou ProfessionnelSante.
class Utilisateur {
protected:
    int id;                       // Identifiant unique de l’utilisateur
    std::string nomUtilisateur;   // Nom d’utilisateur utilisé pour la connexion
    std::string motDePasse;       // Mot de passe stocké (idéalement haché)
    Role role;                    // Rôle attribué à l’utilisateur

public:
    // Constructeur initialisant toutes les informations de l’utilisateur.
    Utilisateur(int id, const std::string& nomUtilisateur,
                const std::string& motDePasse, Role role);

    virtual ~Utilisateur() = default; // Destructeur virtuel pour le polymorphisme

    // ----- Getters -----

    // Retourne l’identifiant unique.
    int getId() const;

    // Retourne le nom d’utilisateur.
    std::string getNomUtilisateur() const;

    // Retourne le mot de passe stocké.
    std::string getMotDePasse() const;

    // Retourne le rôle attribué à l’utilisateur.
    Role getRole() const;

    // ----- Setters -----

    // Modifie le nom d’utilisateur.
    void setNomUtilisateur(const std::string& nom);

    // Modifie le mot de passe.
    void setMotDePasse(const std::string& mdp);

    // Modifie le rôle de l’utilisateur.
    void setRole(Role r);

    // ----- Méthodes -----

    // Vérifie si le mot de passe fourni correspond à celui enregistré.
    bool verifierMotDePasse(const std::string& mdp) const;
};

#endif
