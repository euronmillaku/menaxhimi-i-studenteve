# Plani i punës në GitHub (për 4 anëtarët)

**E rëndësishme:** vlerësimi shikon historikun real të repository-t (commits, branches, PR, review). Prandaj secili duhet t'i bëjë vetë commits dhe PR nga llogaria e tij e GitHub. Folderët `moduli-*` janë kodi i gatshëm që secili e kopjon në branch-in e vet dhe e commit-on me hapa të vegjël.

## Hapi 0 — Euron (ose kushdo që e krijon repository-n)

1. Në GitHub: **New repository** → emri p.sh. `menaxheri-studenteve` → Public → pa README.
2. Në Settings → Collaborators shto: Altin, Emanuel, Bleron.
3. Lokalisht:
```bash
mkdir menaxheri-studenteve && cd menaxheri-studenteve
git init -b main
# kopjo përmbajtjen e folderit starter/ këtu (përfshirë .github dhe .gitignore)
git add .
git commit -m "chore: struktura fillestare e projektit, API dhe dokumentimi"
git remote add origin https://github.com/<useri-i-euronit>/menaxheri-studenteve.git
git push -u origin main
```
4. (Opsionale por e mirë) Settings → Branches → rregull për `main`: *Require a pull request before merging*.

## Hapi 1 — Të gjithë klonojnë

```bash
git clone https://github.com/<useri-i-euronit>/menaxheri-studenteve.git
cd menaxheri-studenteve
git config user.name "Emri Mbiemri"
git config user.email "email-i-github@..."
```

## Hapi 2 — Secili në branch-in e vet

| Anëtari | Branch | Çfarë kopjon nga folderi i tij |
|---|---|---|
| Euron Millaku | `feature/student-model` | `moduli-euron/src/student.cpp` → `src/` |
| Altin Kastrati | `feature/storage` | `moduli-altin/src/storage.cpp` → `src/` |
| Emanuel Nocaj | `feature/statistics` | `moduli-emanuel/src/stats.cpp` → `src/` |
| Bleron Desku | `feature/cli-dhe-teste` | `moduli-bleron/src/main.cpp` → `src/` dhe `moduli-bleron/tests/test_main.cpp` → `tests/` |

Shembull (Altin):
```bash
git checkout -b feature/storage
# kopjo storage.cpp në src/
git add src/storage.cpp
git commit -m "feat: shto ruajtjen e studentëve në skedar CSV"
# ndaje punën në 2-3 commits kur ka kuptim (p.sh. fillimisht saveStudents, pastaj loadStudents)
git push -u origin feature/storage
```
Këshillë: për më shumë commits kuptimplota, shkruaje funksionin `save` dhe commit-o, pastaj `load` dhe commit-o. Mund ta modifikoni edhe kodin sipas qejfit tuaj.

## Hapi 3 — Pull Requests dhe review

1. Në GitHub hap **Pull Request** nga `feature/...` → `main` (shablloni plotësohet automatikisht).
2. Një anëtar tjetër bën **review**: të paktën një koment ose sugjerim, pastaj *Approve*. Rotacioni i sugjeruar: Euron→Altin, Altin→Emanuel, Emanuel→Bleron, Bleron→Euron.
3. Merge në `main` (*Merge pull request*).
4. Rendi i sugjeruar i merge: Euron, Altin, Emanuel, dhe në fund Bleron (sepse `main.cpp` dhe testet përdorin të tre modulet).

## Hapi 4 — Sinkronizimi

Pas çdo merge, të gjithë bëjnë:
```bash
git checkout main
git pull
```

## Hapi 5 — Kontroll para dorëzimit

```bash
g++ -std=c++17 -Iinclude -o testet tests/test_main.cpp src/student.cpp src/storage.cpp src/stats.cpp && ./testet
```
Duhet të shfaqet `Te gjitha testet kaluan.` Pastaj dorëzoni **linkun e GitHub repository-t**.

## Ide për commits/PR shtesë (për më shumë bashkëpunim)

- `docs:` Altin shton në README një shembull të përdorimit me screenshot.
- `feat:` Emanuel shton `worstStudent` dhe një test për të.
- `feat:` Euron shton fshirjen e studentit.
- Hapni **Issues** në GitHub për çdo detyrë dhe lidhini me PR (`Closes #1`).
