#ifndef INC_15_PUZZLE_DIRECTION_H
#define INC_15_PUZZLE_DIRECTION_H

#include <iostream>


class Direction {
public:
    enum Type {
        up,
        down,
        left,
        right,
        max_directions,
    };
private:
    Type m_direction {};
public:
    Direction(Type t)
        : m_direction {t}
    { };
    Direction operator-(Type dir) const;
    Type getDirection() const { return m_direction; }
    static Direction getRandomDirection();
    friend std::ostream& operator<<(std::ostream& out, const Direction& direction);

};


#endif //INC_15_PUZZLE_DIRECTION_H
