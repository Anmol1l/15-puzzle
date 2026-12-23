#include "Point.h"
#include "Direction.h"

Point Point::getAdjacentPoint(Direction d) const {
    switch (d.getDirection()) {
        case Direction::up:
            return Point(this -> x - 1, this -> y );
        case Direction::down:
            return Point(this -> x + 1, this -> y );
        case Direction::left:
            return Point(this -> x, this -> y - 1);
        case Direction::right:
            return Point(this -> x, this -> y + 1);
        default:
        return Point(this -> x, this -> y);
    }
}

bool operator==(const Point& p1, const Point& p2) {
    bool x = p1.x == p2.x && p1.y == p2.y;
    return x;
}

bool operator!=(const Point& p1, const Point& p2) {
    return !(p1 == p2);
}