// Teste te thjeshta pa framework te jashtem (pjese e modulit te Bleron Deskut)
#include <cmath>
#include <cstdio>
#include <iostream>

#include "stats.h"
#include "storage.h"
#include "student.h"

static int failures = 0;
#define CHECK(cond)                                                          \
    do {                                                                     \
        if (!(cond)) {                                                       \
            std::cerr << "DESHTOI: " #cond " (rreshti " << __LINE__ << ")\n"; \
            ++failures;                                                      \
        }                                                                    \
    } while (0)

static bool near(double a, double b) { return std::fabs(a - b) < 1e-9; }

int main() {
    // student
    CHECK(isValidGrade(5) && isValidGrade(10) && isValidGrade(7.5));
    CHECK(!isValidGrade(4.9) && !isValidGrade(10.1));
    CHECK(isValidName("Altin") && !isValidName("") && !isValidName("123"));
    Student a{1, "Euron", {}};
    CHECK(addGrade(a, 9) && addGrade(a, 7));
    CHECK(!addGrade(a, 3));
    CHECK(a.grades.size() == 2);

    // stats
    CHECK(near(average(a), 8.0));
    Student b{2, "Emanuel", {10, 10}};
    Student c{3, "Bleron", {}};
    std::vector<Student> all{a, b, c};
    CHECK(near(classAverage(all), 9.0));
    auto ranked = rankByAverage(all);
    CHECK(ranked.front().name == "Emanuel");
    CHECK(bestStudent(all) && bestStudent(all)->name == "Emanuel");
    CHECK(bestStudent({c}) == nullptr);

    // storage
    const std::string path = "test_students.csv";
    CHECK(saveStudents(path, all));
    auto loaded = loadStudents(path);
    CHECK(loaded.size() == 3);
    CHECK(loaded[0].name == "Euron" && loaded[0].grades.size() == 2);
    CHECK(loaded[2].grades.empty());
    std::remove(path.c_str());
    CHECK(loadStudents("nuk_ekziston.csv").empty());

    if (failures == 0) std::cout << "Te gjitha testet kaluan.\n";
    return failures == 0 ? 0 : 1;
}
