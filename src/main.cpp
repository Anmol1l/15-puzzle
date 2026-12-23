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
    std::cout << std::boolalpha;
    std::cout << (Point{ 1, 1 }.getAdjacentPoint(Direction::up)    == Point{ 1, 0 }) << '\n';
    std::cout << (Point{ 1, 1 }.getAdjacentPoint(Direction::down)  == Point{ 1, 2 }) << '\n';
    std::cout << (Point{ 1, 1 }.getAdjacentPoint(Direction::left)  == Point{ 0, 1 }) << '\n';
    std::cout << (Point{ 1, 1 }.getAdjacentPoint(Direction::right) == Point{ 2, 1 }) << '\n';
    std::cout << (Point{ 1, 1 } != Point{ 2, 1 }) << '\n';
    std::cout << (Point{ 1, 1 } != Point{ 1, 2 }) << '\n';
    std::cout << !(Point{ 1, 1 } != Point{ 1, 1 }) << '\n';

    return 0;
}