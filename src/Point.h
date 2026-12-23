#ifndef INC_15_PUZZLE_POINT_H
#define INC_15_PUZZLE_POINT_H
#include "Direction.h"

struct Point {
    int x {};
    int y {};
    Point getAdjacentPoint(Direction d) const;
    friend bool operator==(const Point& p1, const Point& p2);
    friend bool operator!=(const Point& p1, const Point& p2);
};


#endif //INC_15_PUZZLE_POINT_H
