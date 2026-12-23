#include "Board.h"
#include "globals.h"

Board::Board() {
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

bool Board::moveTile(Direction& dir) {
    Point empty {findEmptyTile()};
    Point swapWith {empty.getAdjacentPoint(-dir)};
    if (swapWith.x < 0 || swapWith.y > 3)
        return false;
    std::swap(m_board[empty.x][empty.y], m_board[swapWith.x][swapWith.y]);
    return true;
}

void printConsoleLines() {
    for (int i{0}; i < g_consoleLines; ++i) {
        std::cout << '\n';
    }
}

std::ostream& operator<<(std::ostream& out, Board& board) {
    printConsoleLines();

    int count {1};
    for (int i{0}; i < 4; ++i) {
        for (int j{0}; j < 4; ++j) {
            std::cout << board.m_board[i][j];
            ++count;
        }
        std::cout << '\n';
    }
    return out;
}

Point Board::findEmptyTile() {
    for (int i{0}; i < 4; ++i) {
        for (int j{0}; j < 4; ++j) {
            if (m_board[i][j].getNum() == 0) {
                return Point(i,j);
            }
        }
    }
    return Point(-1,-1);
}
