// Moduli 4 - Menuja (CLI) dhe testet (Bleron Desku)
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
#include <vector>

#include "stats.h"
#include "storage.h"
#include "student.h"

namespace {

const std::string kDataFile = "students.csv";

void printMenu() {
    std::cout << "\n=== Menaxheri i Studentëve ===\n"
              << "1. Shto student\n"
              << "2. Shto notë\n"
              << "3. Shfaq studentët\n"
              << "4. Renditja sipas mesatares\n"
              << "5. Statistikat e klasës\n"
              << "6. Ruaj në skedar\n"
              << "0. Dil\n"
              << "Zgjedhja: ";
}

bool readInt(int& out) {
    if (std::cin >> out) return true;
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return false;
}

Student* findById(std::vector<Student>& students, int id) {
    for (auto& s : students)
        if (s.id == id) return &s;
    return nullptr;
}

void addStudent(std::vector<Student>& students) {
    int id;
    std::cout << "ID: ";
    if (!readInt(id)) { std::cout << "ID jo valide.\n"; return; }
    if (findById(students, id)) { std::cout << "Ky ID ekziston tashmë.\n"; return; }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::string name;
    std::cout << "Emri: ";
    std::getline(std::cin, name);
    if (!isValidName(name)) { std::cout << "Emër jo valid.\n"; return; }
    Student s;
    s.id = id;
    s.name = name;
    students.push_back(s);
    std::cout << "Studenti u shtua.\n";
}

void addGradeToStudent(std::vector<Student>& students) {
    int id;
    std::cout << "ID e studentit: ";
    if (!readInt(id)) { std::cout << "ID jo valide.\n"; return; }
    Student* s = findById(students, id);
    if (!s) { std::cout << "Studenti nuk u gjet.\n"; return; }
    double grade;
    std::cout << "Nota (5-10): ";
    if (!(std::cin >> grade)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Notë jo valide.\n";
        return;
    }
    std::cout << (addGrade(*s, grade) ? "Nota u shtua.\n" : "Nota duhet të jetë ndërmjet 5 dhe 10.\n");
}

void listStudents(const std::vector<Student>& students) {
    if (students.empty()) { std::cout << "Nuk ka studentë.\n"; return; }
    for (const auto& s : students) std::cout << toString(s) << '\n';
}

void showRanking(const std::vector<Student>& students) {
    auto ranked = rankByAverage(students);
    int place = 1;
    std::cout << std::fixed << std::setprecision(2);
    for (const auto& s : ranked)
        std::cout << place++ << ". " << s.name << " - " << average(s) << '\n';
}

void showStats(const std::vector<Student>& students) {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Numri i studentëve: " << students.size() << '\n';
    std::cout << "Mesatarja e klasës: " << classAverage(students) << '\n';
    if (const Student* best = bestStudent(students))
        std::cout << "Studenti më i mirë: " << best->name << " (" << average(*best) << ")\n";
}

}  // namespace

int main() {
    std::vector<Student> students = loadStudents(kDataFile);
    int choice = -1;
    while (choice != 0) {
        printMenu();
        if (!readInt(choice)) { std::cout << "Zgjedhje jo valide.\n"; choice = -1; continue; }
        switch (choice) {
            case 1: addStudent(students); break;
            case 2: addGradeToStudent(students); break;
            case 3: listStudents(students); break;
            case 4: showRanking(students); break;
            case 5: showStats(students); break;
            case 6:
                std::cout << (saveStudents(kDataFile, students) ? "U ruajt.\n" : "Gabim gjatë ruajtjes.\n");
                break;
            case 0: saveStudents(kDataFile, students); std::cout << "Mirupafshim!\n"; break;
            default: std::cout << "Zgjedhje jo valide.\n";
        }
    }
    return 0;
}
