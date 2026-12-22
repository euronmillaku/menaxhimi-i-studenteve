#pragma once
// Moduli 1 - Modeli i studentit dhe validimi (Euron Millaku)
#include <string>
#include <vector>

struct Student {
    int id = 0;
    std::string name;
    std::vector<double> grades;
};

// Nota valide ne Kosove: 5 deri 10
bool isValidGrade(double grade);
// Emri nuk guxon te jete bosh dhe duhet te permbaje te pakten nje shkronje
bool isValidName(const std::string& name);
// Shton noten nese eshte valide; kthen true nese u shtua
bool addGrade(Student& student, double grade);
// Pershkrim tekstual i studentit per shfaqje
std::string toString(const Student& student);
