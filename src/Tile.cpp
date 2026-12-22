#include "Tile.h"

std::ostream& operator<<(std::ostream& out, const Tile& tile) {
    if (tile.getNum() > 9)
        out << " " << tile.getNum() << " ";
    else if (tile.getNum() > 0)
        out << "  " << tile.getNum() << " ";
    else if (tile.getNum() == 0)
        out << "    ";
    return out;
}
