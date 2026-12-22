#include "storage.h"

#include <fstream>
#include <sstream>

bool saveStudents(const std::string& path, const std::vector<Student>& students) {
    std::ofstream file(path);
    if (!file) return false;
    for (const auto& s : students) {
        file << s.id << ';' << s.name << ';';
        for (std::size_t i = 0; i < s.grades.size(); ++i) {
            if (i) file << ',';
            file << s.grades[i];
        }
        file << '\n';
    }
    return static_cast<bool>(file);
}

std::vector<Student> loadStudents(const std::string& path) {
    std::vector<Student> result;
    std::ifstream file(path);
    if (!file) return result;

    std::string line;
    while (std::getline(file, line)) {
        if (line.empty()) continue;
        std::istringstream row(line);
        std::string idPart, namePart, gradesPart;
        if (!std::getline(row, idPart, ';')) continue;
        if (!std::getline(row, namePart, ';')) continue;
        std::getline(row, gradesPart);  // mund te jete bosh

        Student s;
        try {
            s.id = std::stoi(idPart);
        } catch (...) {
            continue;  // rreshti i demtuar - e kalojme
        }
        s.name = namePart;

        std::istringstream gs(gradesPart);
        std::string g;
        while (std::getline(gs, g, ',')) {
            try {
                addGrade(s, std::stod(g));
            } catch (...) {
            }
        }
        result.push_back(s);
    }
    return result;
}
