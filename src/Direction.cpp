#include "Direction.h"
#include "Random.h"
#include <iostream>


Direction Direction::operator-(const Type dir) const {
    if (dir == up)
        return Direction(down);
    if (dir == down)
        return Direction(up);
    if (dir == left)
        return Direction(right);
    if (dir == right)
        return Direction (left);
    return Direction(max_directions);
}

Direction Direction::getRandomDirection() {
    int num {Random::get(0,Type::max_directions -1)};
    return Direction(static_cast<Type>(num));
}

std::ostream& operator<<(std::ostream& out, const Direction& direction) {
    switch (direction.m_direction) {
        case Direction::up:
            std::cout << "up";
            break;
        case Direction::down:
            std::cout << "down";
            break;
        case Direction::left:
            std::cout << "left";
            break;
        case Direction::right:
            std::cout << "right";
            break;
        case Direction::max_directions:
            std::cout << "?";
            break;
        default:
            std::cout << "???";
    }
    return out;
}
