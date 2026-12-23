#ifndef INC_15_PUZZLE_BOARD_H
#define INC_15_PUZZLE_BOARD_H

#include "Tile.h"
#include <iostream>

class Board {
private:
    Tile m_board[4][4];
public:
    Board() {
        int num = 1;
        for (int i = 0; i < 4; ++i) {
            for (int j = 0; j < 4; ++j) {
                if (num <= 15) {
                    m_board[i][j] = Tile(num);
                    ++num;
                    continue;
                }
                m_board[i][j] = Tile(0);
            }
        }
    }

    friend std::ostream& operator<<(std::ostream& out, Board& board);
};

#endif //INC_15_PUZZLE_BOARD_H
