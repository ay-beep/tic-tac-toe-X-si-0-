/**
 * @file player.hpp
 * @brief Definirea structurii Player pentru reprezentarea unui jucător.
 * @project Tic-Tac-Toe (X și 0)
 * @author Amina Baraghin
 * @date 2026
 */

#pragma once
#include <string>

/**
 * @struct Player
 * @brief Reprezintă un participant la joc prin nume și simbolul alocat ('X' sau 'O').
 */
struct Player {
    std::string name; ///< Numele jucătorului.
    char symbol;      ///< Simbolul jucătorului ('X' sau 'O').
};