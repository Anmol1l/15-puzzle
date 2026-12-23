#include "Board.h"
#include "globals.h"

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