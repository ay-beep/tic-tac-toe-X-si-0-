#include "../board.hpp"
#include "../player.hpp"
#include "../point.hpp"

#include <cassert>
#include <sstream>

void TestPoint() {
    Point p1;
    assert(p1.x == 0 && p1.y == 0);

    Point p2(1, 2);
    Point p3 = p2;
    assert(p2 == p3);

    p1 = Point(2, 0);
    assert(p1.x == 2 && p1.y == 0);

    std::stringstream ss;
    ss << p2;
    Point readP;
    ss >> readP;
    assert(readP == p2);
}

void TestPlayer() {
    Player p1{"Ana", 'X'};
    Player p2{"Mihai", 'O'};
    assert(p1.name == "Ana");
    assert(p1.symbol == 'X');
    assert(p2.symbol == 'O');
}

void TestBoard() {
    Board board;
    assert(board.IsCellEmpty(0, 0));
    assert(!board.IsFull());

    board.PlaceSymbol(1, 1, 'X');
    assert(!board.IsCellEmpty(1, 1));
    assert(board.GetCell(1, 1) == 'X');

    Board copyBoard(board);
    assert(board == copyBoard);

    Board fullBoard;
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            fullBoard.PlaceSymbol(r, c, ((r + c) % 2 == 0) ? 'X' : 'O');
        }
    }
    assert(fullBoard.IsFull());
}

int main() {
    TestPoint();
    TestPlayer();
    TestBoard();
    return 0;
}