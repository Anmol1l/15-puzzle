#include "Point.h"
#include "Direction.h"

Point Point::getAdjacentPoint(Direction d) const {
    switch (d.getDirection()) {
        case Direction::up:
            return Point(this -> m_x, this -> m_y - 1 );
        case Direction::down:
            return Point(this -> m_x, this -> m_y + 1 );
        case Direction::left:
            return Point(this -> m_x - 1, this -> m_y);
        case Direction::right:
            return Point(this -> m_x + 1, this -> m_y);
        default:
        return Point(this -> m_x, this -> m_y);
    }
}

bool operator==(const Point& p1, const Point& p2) {
    bool x = p1.m_x == p2.m_x && p1.m_y == p2.m_y;
    return x;
}

bool operator!=(const Point& p1, const Point& p2) {
    return !(p1 == p2);
}