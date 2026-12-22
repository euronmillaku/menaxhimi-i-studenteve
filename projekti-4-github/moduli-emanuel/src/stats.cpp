#include "stats.h"

#include <algorithm>
#include <numeric>

double average(const Student& student) {
    if (student.grades.empty()) return 0.0;
    double sum = std::accumulate(student.grades.begin(), student.grades.end(), 0.0);
    return sum / static_cast<double>(student.grades.size());
}

double classAverage(const std::vector<Student>& students) {
    double sum = 0.0;
    int count = 0;
    for (const auto& s : students) {
        if (s.grades.empty()) continue;
        sum += average(s);
        ++count;
    }
    return count == 0 ? 0.0 : sum / count;
}

std::vector<Student> rankByAverage(std::vector<Student> students) {
    std::stable_sort(students.begin(), students.end(),
                     [](const Student& a, const Student& b) { return average(a) > average(b); });
    return students;
}

const Student* bestStudent(const std::vector<Student>& students) {
    const Student* best = nullptr;
    for (const auto& s : students) {
        if (s.grades.empty()) continue;
        if (!best || average(s) > average(*best)) best = &s;
    }
    return best;
}
