#ifndef INC_15_PUZZLE_TILE_H
#define INC_15_PUZZLE_TILE_H

#include <iostream>

class Tile {
private:
    int m_num {};
public:
    explicit Tile(const int num = 0)
        : m_num {num}
    { };
    int getNum () const { return m_num; }
    bool isEmpty() const { return m_num == 0; }

};

std::ostream& operator<< (std::ostream& out, const Tile& tile);

#endif //INC_15_PUZZLE_TILE_H
