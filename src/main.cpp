#include <iostream>
#include "Board.h"
#include "InputValidation.h"
#include "Direction.h"

namespace UserInput {

    Direction convertToDirection(char ch) {
        if (ch == 'w')
            return Direction(Direction::up);
        if (ch == 's')
            return Direction(Direction::down);
        if (ch == 'a')
            return Direction(Direction::left);
        if (ch == 'd')
            return Direction(Direction::right);
        return Direction(Direction::max_directions);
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
    std::cout << board;
    std::cout << "random..." << Direction::getRandomDirection() << '\n';
    std::cout << "random..." << Direction::getRandomDirection() << '\n';
    std::cout << "random..." << Direction::getRandomDirection() << '\n';

    while (true) {
        char ch = UserInput::getCommandFromUser();
        if (ch == 'q') {
            std::cout << "\n\nBye!\n\n";
            break;
        }
        Direction dir = UserInput::convertToDirection(ch);
        std::cout << "You entered direction: " << dir << '\n';
    }
    return 0;
}