#ifndef INC_15_PUZZLE_BOARD_H
#define INC_15_PUZZLE_BOARD_H

#include "Tile.h"
#include <iostream>
#include "Direction.h"
#include "Point.h"

class Board {
private:
    Tile m_board[4][4];
public:
    Board();
    bool moveTile(Direction& dir);
    Point findEmptyTile();
    friend std::ostream& operator<<(std::ostream& out, Board& board);
};

#endif //INC_15_PUZZLE_BOARD_H
