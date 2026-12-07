/**
 * @file board.hpp
 * @brief Definirea clasei Board pentru gestionarea tablei de joc 3x3.
 * @project Tic-Tac-Toe (X și 0)
 * @author Amina Baraghin
 * @date 2026
 */

#pragma once
#include <iostream>
#include <vector>

/**
 * @class Board
 * @brief Reprezintă tabla de joc 3x3 și operațiile de citire, modificare și verificare a celulelor.
 */
class Board {
    std::vector<std::vector<char>> _cells; ///< Matricea 3x3 care stochează simbolurile ('X', 'O' sau ' ').

public:
    /**
     * @brief Constructor implicit care inițializează o tablă 3x3 goală.
     */
    Board();

    /**
     * @brief Constructor de copiere.
     * @param other Obiectul Board din care se copiază starea tablei.
     */
    Board(const Board& other);

    /**
     * @brief Plasează un simbol pe o poziție dată de pe tablă.
     * @param row Indexul rândului (0..2).
     * @param col Indexul coloanei (0..2).
     * @param symbol Simbolul jucătorului ('X' sau 'O').
     */
    void PlaceSymbol(int row, int col, char symbol);

    /**
     * @brief Verifică dacă o celulă este goală.
     * @param row Indexul rândului (0..2).
     * @param col Indexul coloanei (0..2).
     * @return true dacă celula conține spațiu (' '), false altfel.
     */
    bool IsCellEmpty(int row, int col) const;

    /**
     * @brief Returnează simbolul aflat într-o celulă.
     * @param row Indexul rândului (0..2).
     * @param col Indexul coloanei (0..2).
     * @return Caracterul stocat la poziția (row, col).
     */
    char GetCell(int row, int col) const;

    /**
     * @brief Verifică dacă toate celulele tablei sunt ocupate.
     * @return true dacă nu mai există celule libere, false altfel.
     */
    bool IsFull() const;

    /**
     * @brief Operator de atribuire.
     * @param other Obiectul Board sursă.
     * @return Referință către obiectul curent (*this).
     */
    Board& operator=(const Board& other);

    /**
     * @brief Operator de egalitate între două table de joc.
     * @param other Obiectul Board cu care se compară.
     * @return true dacă toate celulele sunt identice, false altfel.
     */
    bool operator==(const Board& other) const;
};

/**
 * @brief Citește starea tablei dintr-un flux de intrare.
 * @param in Fluxul de intrare.
 * @param board Tabla de joc actualizată.
 * @return Referință către fluxul de intrare.
 */
std::istream& operator>>(std::istream& in, Board& board);

/**
 * @brief Afișează conținutul tablei într-un flux de ieșire.
 * @param out Fluxul de ieșire.
 * @param board Tabla de joc afișată.
 * @return Referință către fluxul de ieșire.
 */
std::ostream& operator<<(std::ostream& out, const Board& board);