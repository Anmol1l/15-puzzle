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
    bool moveTile(const Direction& dir);
    Point findEmptyTile() const;
    void randomise();
    friend std::ostream& operator<<(std::ostream& out, Board& board);
    friend bool operator==(const Board& b1, const Board& b2);
};

#endif //INC_15_PUZZLE_BOARD_H
