// include/model/ProfessionnelSante.h
#ifndef PROFESSIONNELSANTE_H
#define PROFESSIONNELSANTE_H
#include <vector>
#include <chrono> // for date/time
#include "model/Utilisateur.h"
class Consultation; // forward declaration

class ProfessionnelSante : public Utilisateur {
private:
    std::string specialite;
    std::vector<std::chrono::system_clock::time_point> disponibilites;
    std::vector<Consultation*> consultations; // relation: 1 professional → many consultations

public:
    ProfessionnelSante(int id, const std::string& nomUtilisateur, const std::string& motDePasse, const std::string& specialite);

    // Getters/Setters
    std::string getSpecialite() const;
    void setSpecialite(const std::string& s);

    void ajouterDisponibilite(const std::chrono::system_clock::time_point& date);
    bool estDisponible(const std::chrono::system_clock::time_point& date) const;

    void ajouterConsultation(Consultation* c);
    const std::vector<Consultation*>& getConsultations() const;
};

#endif
