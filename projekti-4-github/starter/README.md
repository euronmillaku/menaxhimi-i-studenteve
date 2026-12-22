# Menaxheri i Studentëve (C++)

Aplikacion konsole në C++17 për menaxhimin e studentëve dhe notave të tyre. Projekt i lëndës **Veglat bazë softuerike** (Projekti 4), Universiteti i Prishtinës "Hasan Prishtina", FIEK.

## Anëtarët e ekipit

| Anëtari | Moduli | Skedarët |
|---|---|---|
| Euron Millaku | Modeli i studentit dhe validimi | `src/student.cpp` |
| Altin Kastrati | Ruajtja dhe leximi nga skedari | `src/storage.cpp` |
| Emanuel Nocaj | Statistikat dhe renditja | `src/stats.cpp` |
| Bleron Desku | Menuja (CLI) dhe testet | `src/main.cpp`, `tests/test_main.cpp` |

## Funksionalitetet

- Shtimi i studentëve (ID unike + emër)
- Shtimi i notave (vlera të lejuara: 5–10)
- Shfaqja e listës së studentëve
- Renditja sipas mesatares dhe statistikat e klasës
- Ruajtja/leximi automatik i të dhënave nga `students.csv`

## Struktura

```
include/    # header-at (API e përbashkët)
src/        # implementimet e moduleve + main.cpp
tests/      # testet automatike
.github/    # shablloni i Pull Request
```

## Si ta nisësh lokalisht

Kërkesat: kompilator C++17 (g++/clang/MSVC) dhe opsionalisht CMake ≥ 3.10.

```bash
git clone <LINKU-I-REPOSITORY-T>
cd <emri-i-repository-t>

# Me CMake
cmake -S . -B build
cmake --build build
./build/menaxheri          # nis aplikacionin
ctest --test-dir build     # ekzekuton testet

# Ose direkt me g++
g++ -std=c++17 -Iinclude -o menaxheri src/*.cpp
```

## Formati i skedarit `students.csv`

```
id;emri;nota1,nota2,nota3
1;Euron Millaku;9,8,10
```

## Si të kontribuosh

Shiko [CONTRIBUTING.md](CONTRIBUTING.md).
