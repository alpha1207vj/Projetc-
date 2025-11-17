// include/model/Patient.h
#ifndef PATIENT_H
#define PATIENT_H

#include <string>
#include <chrono>

// Forward declaration
class DossierMedical;

class Patient {
private:
    int id;
    std::string nom;
    std::chrono::system_clock::time_point dateNaissance;
    std::string adresse;
    std::string telephone;
    DossierMedical* dossier; // forward-declared, ok as pointer

public:
    Patient(int id, const std::string& nom, const std::chrono::system_clock::time_point& dateNaissance,
            const std::string& adresse, const std::string& telephone);

    // Getters/Setters
    int getId() const;
    std::string getNom() const;
    void setNom(const std::string& n);
    std::chrono::system_clock::time_point getDateNaissance() const;
    std::string getAdresse() const;
    void setAdresse(const std::string& a);
    std::string getTelephone() const;
    void setTelephone(const std::string& t);

    DossierMedical* getDossier() const;
    void setDossier(DossierMedical* d);
};

#endif
