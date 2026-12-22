#include "student.h"

#include <cctype>
#include <sstream>

bool isValidGrade(double grade) {
    return grade >= 5.0 && grade <= 10.0;
}

bool isValidName(const std::string& name) {
    for (unsigned char c : name) {
        if (std::isalpha(c) || c >= 128) return true;  // c >= 128: shkronja UTF-8 (e, c)
    }
    return false;
}

bool addGrade(Student& student, double grade) {
    if (!isValidGrade(grade)) return false;
    student.grades.push_back(grade);
    return true;
}

std::string toString(const Student& student) {
    std::ostringstream out;
    out << "[" << student.id << "] " << student.name << " | notat: ";
    if (student.grades.empty()) {
        out << "(asnje)";
    } else {
        for (std::size_t i = 0; i < student.grades.size(); ++i) {
            if (i) out << ", ";
            out << student.grades[i];
        }
    }
    return out.str();
}
