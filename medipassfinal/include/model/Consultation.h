// include/model/Consultation.h
#ifndef CONSULTATION_H
#define CONSULTATION_H

#include <string>
#include <chrono>

class Patient;
class ProfessionnelSante;
class DossierMedical;

class Consultation {
private:
    int id;
    std::chrono::system_clock::time_point date;
    Patient* patient;
    ProfessionnelSante* professionnel;
    std::string motif;
    std::string observations;
    DossierMedical* dossier;

public:
    Consultation(int id,
                 const std::chrono::system_clock::time_point& date,
                 Patient* patient,
                 ProfessionnelSante* professionnel,
                 const std::string& motif,
                 const std::string& observations,
                 DossierMedical* dossier);

    // Getters/Setters
    int getId() const;
    std::chrono::system_clock::time_point getDate() const;
    void setDate(const std::chrono::system_clock::time_point& d);

    Patient* getPatient() const;
    ProfessionnelSante* getProfessionnel() const;

    std::string getMotif() const;
    void setMotif(const std::string& m);
    std::string getObservations() const;
    void setObservations(const std::string& o);

    DossierMedical* getDossier() const;
};

#endif
