#include "Direction.h"
#include "Random.h"
#include <iostream>


Direction Direction::operator-() const {
    if (m_direction == up)
        return down;
    if (m_direction == down)
        return up;
    if (m_direction == left)
        return right;
    if (m_direction == right)
        return left;
    return max_directions;
}

Direction Direction::getRandomDirection() {
    int num {Random::get(0,Type::max_directions -1)};
    return Direction(static_cast<Type>(num));
}

std::ostream& operator<<(std::ostream& out, const Direction& direction) {
    switch (direction.m_direction) {
        case Direction::up:
            out << "up";
            break;
        case Direction::down:
            out << "down";
            break;
        case Direction::left:
            out << "left";
            break;
        case Direction::right:
            out << "right";
            break;
        case Direction::max_directions:
            out << "?";
            break;
        default:
            out << "???";
    }
    return out;
}
