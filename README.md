# Tic-Tac-Toe (X și 0)

## Descrierea proiectului
Joc clasic **Tic-Tac-Toe** pentru 2 jucători, jucat în consolă. Jucătorii introduc pe rând coordonatele unde vor să plaseze simbolul lor pe o tablă 3x3. Structurile și clasele de date (`Point`, `Player`, `Board`) sunt grupate în biblioteca statică `libgame.a`, iar logica jocului și interacțiunea sunt organizate în module separate (`GameEngine`, `Renderer`, `Listener`, `AbstractPainter`, `Painter`).

## Regulile jocului
- Tabla are 3x3 celule, inițial goale.
- Jucătorul 1 folosește simbolul `X`, iar jucătorul 2 folosește simbolul `O`.
- Jucătorii introduc pe rând poziția (rând, coloană, valori între `0` și `2`) unde vor să plaseze simbolul.
- Câștigă cine formează primul un rând, o coloană sau o diagonală completă.
- Dacă tabla se umple fără câștigător, jocul se termină la egalitate (remiză).

## Structuri de date și componente
- `Point` — reprezintă o coordonată (rând, coloană) pe tablă.
- `Player` — reprezintă un jucător: nume și simbol asociat (`X` sau `O`).
- `Board` — reprezintă tabla de joc 3x3 și starea celulelor.
- `GameState` — enum ce reprezintă starea curentă a jocului (`IN_PROGRESS`, `WIN`, `DRAW`).
- `GameEngine` — motorul jocului, coordonează tabla, jucătorii și logica de joc.
- `Renderer` — responsabil cu afișarea tablei în consolă.
- `Listener` — responsabil cu citirea input-ului de la jucător.
- `AbstractPainter` / `Painter` — interfață și implementare pentru operații de desenare.

## Dependențe
- **Limbaj:** C++17 (`-std=c++17`)
- **Compilator:** `g++` (ex. MinGW / MSYS2 UCRT64)
- **Unelte de construire:** `make` și `ar`
- **Mediu de dezvoltare:** Visual Studio Code
- **Biblioteci terțe:** Nu se folosesc biblioteci externe terțe; proiectul folosește doar biblioteca standard C++ (STL).

## Construirea și rularea proiectului
Pentru a construi aplicația, se folosește comanda:

```bash
make