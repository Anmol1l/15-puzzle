#include <iostream>
#include "Board.h"
#include "InputValidation.h"
#include "Direction.h"
#include "Point.h"

namespace UserInput {

    Direction convertToDirection(char ch) {
        if (ch == 'w')
            return (Direction::up);
        if (ch == 's')
            return (Direction::down);
        if (ch == 'a')
            return (Direction::left);
        if (ch == 'd')
            return (Direction::right);
        return (Direction::max_directions);
    }

    char getCommandFromUser() {
        while (true) {
            char command {};
            std::cin >> command;
            if (InputValidation::hasUnextractedInput()) {
                InputValidation::ignoreLine();
                continue;
            }
            if (command == 'w' || command == 'a' || command == 's' || command == 'd') {
                return command;
            }
            if (command == 'q') {
                return command;
            }
            InputValidation::ignoreLine();
        }
    }
}

int main()
{
    Board board{};
    board.randomise();
    std::cout << board;
    while (true) {
        char ch = UserInput::getCommandFromUser();
        if (ch == 'q') {
            std::cout << "\n\nBye!\n\n";
            break;
        }
        Direction dir = UserInput::convertToDirection(ch);
        board.moveTile(dir);
        std::cout << board;
        Board solved {};
        if (board == solved) {
            std::cout << "\n\nYou won!\n\n";
            break;
        }
    }
    return 0;
}