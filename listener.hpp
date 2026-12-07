/**
 * @file listener.hpp
 * @brief Definirea clasei Listener pentru preluarea mutărilor jucătorului.
 * @project Tic-Tac-Toe (X și 0)
 * @author Amina Baraghin
 * @date 2026
 */

#pragma once
#include "point.hpp"

/**
 * @class Listener
 * @brief Gestionează citirea coordonatelor alese de jucător de la intrarea standard.
 */
class Listener {
public:
    /**
     * @brief Citește rândul și coloana introduse de utilizator.
     * @return Obiect Point cu coordonatele introduse.
     */
    Point GetMove();
};