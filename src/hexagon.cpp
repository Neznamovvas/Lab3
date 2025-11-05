#include "../include/hexagon.h"
#include <cmath>

Hexagon::Hexagon(const Hexagon& other) {
    vertices = other.vertices;
}

Hexagon::Hexagon(Hexagon&& other) noexcept {
    vertices = std::move(other.vertices);
}

Hexagon& Hexagon::operator=(const Hexagon& other) {
    if (this != &other) {
        vertices = other.vertices;
    }
    return *this;
}

Hexagon& Hexagon::operator=(Hexagon&& other) noexcept {
    if (this != &other) {
        vertices = std::move(other.vertices);
    }
    return *this;
}


void Hexagon::printVertices(std::ostream& os) const {
    os << "Hexagon - Vertices: ";
    for (const auto& vertex : vertices) {
        os << "(" << vertex.first << ", " << vertex.second << ") ";
    }
}

void Hexagon::readData(std::istream& is) {
    std::cout << "Enter 6 vertices for hexagon:\n";
    vertices.clear();
    for (int i = 0; i < 6; ++i) {
        double x, y;
        std::cout << "Vertex " << i + 1 << ": ";
        is >> x >> y;
        vertices.emplace_back(x, y);
    }
}


bool Hexagon::operator==(const Figure& other) const {
    const Hexagon* otherHexagon = dynamic_cast<const Hexagon*>(&other);
    if (!otherHexagon) return false;
    return vertices == otherHexagon->get_vertices();
}