# Udhëzues për kontribut

## Rregullat e punës

1. **Askush nuk bën push drejtpërdrejt në `main`.** Çdo ndryshim hyn përmes Pull Request.
2. Çdo veçori ka branch të vetin: `feature/<emri-i-modulit>`.
3. Çdo Pull Request duhet të rishikohet (code review) nga të paktën një anëtar tjetër para merge.
4. Para PR: kodi kompilohet dhe testet kalojnë.

## Mesazhet e commit-eve

Formati: `tipi: përshkrim i shkurtër në kohën e tashme`

Tipet: `feat` (veçori e re), `fix` (korrigjim), `docs` (dokumentim), `test` (teste), `refactor`, `chore`.

Shembuj: `feat: shto validimin e notës`, `fix: trajto rreshtat e dëmtuar në CSV`, `test: shto teste për mesataren`.

## Rrjedha e punës

```bash
git checkout main && git pull
git checkout -b feature/emri-i-modulit
# ... punon, bën commits të vogla ...
git push -u origin feature/emri-i-modulit
# hap Pull Request në GitHub, kërko review, bëj merge pas aprovimit
```
