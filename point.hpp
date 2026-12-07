/**
 * @file point.hpp
 * @brief Definirea structurii Point pentru coordonate 2D pe tabla de joc.
 * @project Tic-Tac-Toe (X și 0)
 * @author Amina Baraghin
 * @date 2026
 */

#pragma once
#include <iostream>

/**
 * @struct Point
 * @brief Reprezintă o coordonată bidimensională (rând și coloană) pe tabla de joc.
 */
struct Point {
    int x; ///< Coordonata pe axa X (rândul).
    int y; ///< Coordonata pe axa Y (coloana).

    /**
     * @brief Constructor implicit și parametrizat.
     * @param _x Valoarea inițială pentru x (implicit 0).
     * @param _y Valoarea inițială pentru y (implicit 0).
     */
    Point(int _x = 0, int _y = 0);

    /**
     * @brief Constructor de copiere.
     * @param other Obiectul Point din care se copiază valorile.
     */
    Point(const Point& other);

    /**
     * @brief Operator de atribuire.
     * @param other Obiectul sursă Point.
     * @return Referință către obiectul curent (*this).
     */
    Point operator=(const Point& other);

    /**
     * @brief Operator de egalitate.
     * @param other Obiectul Point cu care se compară.
     * @return true dacă ambele coordonate sunt egale, false altfel.
     */
    bool operator==(const Point& other) const;
};

/**
 * @brief Citește coordonatele unui punct dintr-un flux de intrare.
 * @param in Fluxul de intrare.
 * @param point Obiectul Point populat cu valorile citite.
 * @return Referință către fluxul de intrare.
 */
std::istream& operator>>(std::istream& in, Point& point);

/**
 * @brief Afișează coordonatele unui punct într-un flux de ieșire.
 * @param out Fluxul de ieșire.
 * @param point Obiectul Point afișat.
 * @return Referință către fluxul de ieșire.
 */
std::ostream& operator<<(std::ostream& out, const Point& point);