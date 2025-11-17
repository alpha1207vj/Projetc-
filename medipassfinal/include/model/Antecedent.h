// include/model/Antecedent.h
#ifndef ANTECEDENT_H
#define ANTECEDENT_H

#include <string>
#include <chrono>

class DossierMedical; // forward declaration

class Antecedent {
private:
    int id;
    std::string description;
    std::chrono::system_clock::time_point date;
    DossierMedical* dossier; // belongs to one dossier

public:
    Antecedent(int id, const std::string& description, const std::chrono::system_clock::time_point& date, DossierMedical* dossier);

    // Getters/Setters
    int getId() const;
    std::string getDescription() const;
    void setDescription(const std::string& desc);
    std::chrono::system_clock::time_point getDate() const;
    void setDate(const std::chrono::system_clock::time_point& d);

    DossierMedical* getDossier() const;
};
#endif
