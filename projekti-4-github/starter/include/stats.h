#pragma once
// Moduli 3 - Statistikat dhe renditja (Emanuel Nocaj)
#include <vector>

#include "student.h"

// Mesatarja e notave te nje studenti (0 nese nuk ka nota)
double average(const Student& student);
// Mesatarja e mesatareve te studentëve qe kane te pakten nje note (0 nese s'ka)
double classAverage(const std::vector<Student>& students);
// Kopje e listes e renditur zbritës sipas mesatares
std::vector<Student> rankByAverage(std::vector<Student> students);
// Studenti me mesataren me te larte; nullptr nese lista nuk ka asnje me nota
const Student* bestStudent(const std::vector<Student>& students);
