/**
 * @file painter.hpp
 * @brief Definirea clasei Painter care implementează interfața AbstractPainter.
 * @project Tic-Tac-Toe (X și 0)
 * @author Amina Baraghin
 * @date 2026
 */

#pragma once
#include "abstract_painter.hpp"

/**
 * @class Painter
 * @brief Implementare concretă a interfeței AbstractPainter.
 */
class Painter : public AbstractPainter {
public:
    /**
     * @brief Implementarea metodei DrawImage.
     * @param topLeft Colțul stânga-sus.
     * @param bottomRight Colțul dreapta-jos.
     * @param image Reprezentarea imaginii.
     */
    void DrawImage(Point topLeft, Point bottomRight, const std::vector<std::string>& image) override {}

    /**
     * @brief Implementarea metodei WriteText.
     * @param position Poziția textului.
     * @param text Textul desenat.
     */
    void WriteText(Point position, const std::string& text) override {}
};