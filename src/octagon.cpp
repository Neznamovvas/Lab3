#include "../include/octagon.h"
#include <cmath>

Octagon::Octagon(const Octagon& other) {
    vertices = other.vertices;
}

Octagon::Octagon(Octagon&& other) noexcept {
    vertices = std::move(other.vertices);
}

Octagon& Octagon::operator=(const Octagon& other) {
    if (this != &other) {
        vertices = other.vertices;
    }
    return *this;
}

Octagon& Octagon::operator=(Octagon&& other) noexcept {
    if (this != &other) {
        vertices = std::move(other.vertices);
    }
    return *this;
}


void Octagon::printVertices(std::ostream& os) const {
    os << "Octagon - Vertices: ";
    for (const auto& vertex : vertices) {
        os << "(" << vertex.first << ", " << vertex.second << ") ";
    }
}

void Octagon::readData(std::istream& is) {
    std::cout << "Enter 8 vertices for octagon:\n";
    vertices.clear();
    for (int i = 0; i < 8; ++i) {
        double x, y;
        std::cout << "Vertex " << i + 1 << ": ";
        is >> x >> y;
        vertices.emplace_back(x, y);
    }
}


bool Octagon::operator==(const Figure& other) const {
    const Octagon* otherOctagon = dynamic_cast<const Octagon*>(&other);
    if (!otherOctagon) return false;
    return vertices == otherOctagon->get_vertices();
}