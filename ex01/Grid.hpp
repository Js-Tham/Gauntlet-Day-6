#pragma once
#include <string>
#include <vector>

struct Cell { int x, y; };

class Grid {
public:
    static Grid load(const std::string& path);
    bool inBounds(Cell c) const;
    bool isOpen(Cell c) const;
    std::vector<Cell> neighbours(Cell c) const;
    Cell start() const;
    Cell goal() const;
    void print() const;

private:
    char at(Cell c) const;   
    std::vector<std::string> m_rows;
    Cell m_start;
    Cell m_goal;
};