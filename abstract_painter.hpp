/**
 * @file abstract_painter.hpp
 * @brief Definirea interfeței AbstractPainter pentru operații de desenare.
 * @project Tic-Tac-Toe (X și 0)
 * @author Amina Baraghin
 * @date 2026
 */

#pragma once
#include "point.hpp"
#include <vector>
#include <string>

/**
 * @struct AbstractPainter
 * @brief Interfață abstractă ce definește operațiile de desenare a imaginilor și textului.
 */
struct AbstractPainter {
    /**
     * @brief Desenează o imagine definită printr-o matrice de șiruri între două puncte.
     * @param topLeft Colțul stânga-sus.
     * @param bottomRight Colțul dreapta-jos.
     * @param image Reprezentarea vizuală a imaginii.
     */
    virtual void DrawImage(Point topLeft, Point bottomRight, const std::vector<std::string>& image) = 0;

    /**
     * @brief Scrie un text la o poziție specificată.
     * @param position Poziția de afișare.
     * @param text Textul care trebuie desenat.
     */
    virtual void WriteText(Point position, const std::string& text) = 0;

    /**
     * @brief Destructor virtual implicit.
     */
    virtual ~AbstractPainter() = default;
};