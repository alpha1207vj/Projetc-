// include/model/DossierMedical.h
#ifndef DOSSIERMEDICAL_H
#define DOSSIERMEDICAL_H

#include <vector>
#include "Patient.h"
#include "Antecedent.h"
#include "Consultation.h"

class DossierMedical {
private:
    Patient* patient;
    std::vector<Antecedent*> antecedents;
    std::vector<Consultation*> consultations;

public:
    DossierMedical(Patient* patient);

    void ajouterAntecedent(Antecedent* a);
    void ajouterConsultation(Consultation* c);

    void afficherDossier() const;

    Patient* getPatient() const;
    const std::vector<Antecedent*>& getAntecedents() const;
    const std::vector<Consultation*>& getConsultations() const;
};

#endif
