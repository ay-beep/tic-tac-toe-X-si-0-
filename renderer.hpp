/**
 * @file renderer.hpp
 * @brief Definirea clasei Renderer pentru afișarea tablei în consolă.
 * @project Tic-Tac-Toe (X și 0)
 * @author Amina Baraghin
 * @date 2026
 */

#pragma once
#include "board.hpp"

/**
 * @class Renderer
 * @brief Oferă funcționalitatea de randare a stării tablei de joc în consolă.
 */
class Renderer {
public:
    /**
     * @brief Afișează tabla de joc la ieșirea standard.
     * @param board Tabla de joc care urmează să fie afișată.
     */
    void Render(const Board& board) const;
};