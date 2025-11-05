#include "../include/figure.h"


const std::vector<std::pair<double, double>>& Figure::get_vertices() const {
    return vertices;
}

Figure::operator double() const {
    return area();
}

std::pair<double, double> Figure::geometricCenter() const {
    if (vertices.empty()) return {0, 0};
    double sum_x = 0, sum_y = 0;
    for (const auto& vertex : vertices) {
        sum_x += vertex.first;
        sum_y += vertex.second;
    }
    return {sum_x / vertices.size(), sum_y / vertices.size()};
}

double Figure::area() const {
    if (vertices.size() < 3) return 0;
    double total_area = 0;
    int n = vertices.size();
    for (int i = 0; i < n; ++i) {
        int j = (i + 1) % n;
        total_area += vertices[i].first * vertices[j].second;
        total_area -= vertices[j].first * vertices[i].second;
    }
    return std::abs(total_area) / 2.0;
}

std::ostream& operator<<(std::ostream& os, const Figure& fig) {
    fig.printVertices(os);
    return os;
}

std::istream& operator>>(std::istream& is, Figure& fig) {
    fig.readData(is);
    return is;
}