#include <iostream>
#include <string>
#include "Grid.hpp"

int main(int argc, char** argv) {
    if (argc < 2) {
        std::cerr << "usage: ./grid <map> <x> <y> [<x> <y> ...]\n";
        return 1;
    }

    Grid grid = Grid::load(argv[1]);
    grid.print();

    Cell s = grid.start();
    Cell g = grid.goal();
    std::cout << "start S = (" << s.x << "," << s.y << ")\n";
    std::cout << "goal  G = (" << g.x << "," << g.y << ")\n";

    for (int i = 2; i + 1 < argc; i += 2) {
        int x = std::stoi(argv[i]);
        int y = std::stoi(argv[i + 1]);
        Cell c{x, y};
        std::cout << "neighbours(" << x << "," << y << "):";
        for (Cell n : grid.neighbours(c)) {
            std::cout << " (" << n.x << "," << n.y << ")";
        }
        std::cout << "\n";
    }
}