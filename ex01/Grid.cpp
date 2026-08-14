#include "Grid.hpp"
#include <fstream>
#include <iostream>

Grid Grid::load(const std::string& path) {
    Grid g;
    std::ifstream file(path);
    std::string line;
    int y = 0;
    while (std::getline(file, line)) {
        g.m_rows.push_back(line);
        for (int x = 0; x < static_cast<int>(line.size()); ++x) {
            if (line[x] == 'S') g.m_start = Cell{x, y};
            if (line[x] == 'G') g.m_goal  = Cell{x, y};
        }
        ++y;
    }
    return g;
}

char Grid::at(Cell c) const {
    return m_rows[c.y][c.x];  
}

bool Grid::inBounds(Cell c) const {
    if (c.y < 0 || c.y >= static_cast<int>(m_rows.size())) return false;
    if (c.x < 0 || c.x >= static_cast<int>(m_rows[c.y].size())) return false;
    return true;
}

bool Grid::isOpen(Cell c) const {
    return inBounds(c) && at(c) != '#';
}

std::vector<Cell> Grid::neighbours(Cell c) const {
    std::vector<Cell> out;
    const int dx[] = {1, -1, 0, 0};
    const int dy[] = {0, 0, 1, -1};
    for (int i = 0; i < 4; ++i) {
        Cell n{c.x + dx[i], c.y + dy[i]};
        if (isOpen(n)) out.push_back(n);
    }
    return out;
}

Cell Grid::start() const { return m_start; }
Cell Grid::goal()  const { return m_goal; }

void Grid::print() const {
    for (const auto& row : m_rows) std::cout << row << '\n';
}