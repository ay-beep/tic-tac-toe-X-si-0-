/**
 * @file game_engine.hpp
 * @brief Definirea enumerației GameState și a clasei GameEngine pentru logica jocului.
 * @project Tic-Tac-Toe (X și 0)
 * @author Amina Baraghin
 * @date 2026
 */

#pragma once
#include <vector>
#include "board.hpp"
#include "player.hpp"

/**
 * @enum GameState
 * @brief Reprezintă stările posibile ale unei partide de Tic-Tac-Toe.
 */
enum class GameState {
    IN_PROGRESS, ///< Partida este în desfășurare.
    WIN,         ///< Un jucător a câștigat partida.
    DRAW         ///< Partida s-a încheiat la egalitate (remiză).
};

/**
 * @class GameEngine
 * @brief Coordonează inițializarea, bucla principală, validarea mutărilor și starea jocului.
 */
class GameEngine {
    Board _board;                ///< Tabla de joc 3x3.
    std::vector<Player> _players; ///< Lista jucătorilor participanți.
    GameState _state;            ///< Starea curentă a jocului.

public:
    /**
     * @brief Constructor implicit care setează starea inițială la IN_PROGRESS.
     */
    GameEngine();

    /**
     * @brief Inițializează jucătorii ('X' și 'O') și resetează starea jocului.
     */
    void Init();

    /**
     * @brief Rulează bucla principală a jocului până la victorie sau remiză.
     */
    void Run();

    /**
     * @brief Returnează starea curentă a jocului.
     * @return Valoarea GameState curentă.
     */
    GameState CheckState() const;
};