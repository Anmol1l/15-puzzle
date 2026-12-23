#include <iostream>
#include "Board.h"
#include "InputValidation.h"

namespace UserInput {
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

    while (true) {
        char ch = UserInput::getCommandFromUser();
        if (ch == 'q') {
            std::cout << "\n\nBye!\n\n";
            break;
        }

        std::cout << "Valid command: " << ch << '\n';

    }
    return 0;
}