#include "Tile.h"

std::ostream& operator<<(std::ostream& out, const Tile& tile) {
    if (tile.getNum() == 0) {
        out << "    ";
        return out;
    }
    out << " " << tile.getNum() << "  ";
    return out;
}
