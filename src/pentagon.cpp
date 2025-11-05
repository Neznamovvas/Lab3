#include "../include/pentagon.h"
#include <cmath>

Pentagon::Pentagon(const Pentagon& other) {
    vertices = other.vertices;
}

Pentagon::Pentagon(Pentagon&& other) noexcept {
    vertices = std::move(other.vertices);
}

Pentagon& Pentagon::operator=(const Pentagon& other) {
    if (this != &other) {
        vertices = other.vertices;
    }
    return *this;
}

Pentagon& Pentagon::operator=(Pentagon&& other) noexcept {
    if (this != &other) {
        vertices = std::move(other.vertices);
    }
    return *this;
}


void Pentagon::printVertices(std::ostream& os) const {
    os << "Pentagon - Vertices: ";
    for (const auto& vertex : vertices) {
        os << "(" << vertex.first << ", " << vertex.second << ") ";
    }
}

void Pentagon::readData(std::istream& is) {
    std::cout << "Enter 5 vertices for pentagon:\n";
    vertices.clear();
    for (int i = 0; i < 5; ++i) {
        double x, y;
        std::cout << "Vertex " << i + 1 << ": ";
        is >> x >> y;
        vertices.emplace_back(x, y);
    }
}


bool Pentagon::operator==(const Figure& other) const {
    const Pentagon* otherPentagon = dynamic_cast<const Pentagon*>(&other);
    if (!otherPentagon) return false;
    return vertices == otherPentagon->get_vertices();
}