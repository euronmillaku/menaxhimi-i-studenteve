#pragma once
// Moduli 2 - Ruajtja dhe leximi nga skedari (Altin Kastrati)
#include <string>
#include <vector>

#include "student.h"

// Formati i rreshtit: id;emri;nota1,nota2,nota3
bool saveStudents(const std::string& path, const std::vector<Student>& students);
// Kthen listen e lexuar; nese skedari nuk ekziston kthen liste boshe
std::vector<Student> loadStudents(const std::string& path);
