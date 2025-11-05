#include "../include/figure_array.h"
#include "../include/pentagon.h"
#include "../include/hexagon.h"
#include "../include/octagon.h"


FigureArray::~FigureArray() {
    clear();
}


void FigureArray::addFigure(Figure* figure) {
    figures.push_back(figure);
}

void FigureArray::createAndAddFigure(int type, std::istream& is) {
    Figure* figure = nullptr;
    
    switch (type) {
        case 1: {
            figure = new Pentagon();
            is >> *figure;
            break;
        }
        case 2: {
            figure = new Hexagon();
            is >> *figure;
            break;
        }
        case 3: {
            figure = new Octagon();
            is >> *figure;
            break;
        }
        default:
            throw std::invalid_argument("Invalid figure type");
    }
    
    figures.push_back(figure);
}

void FigureArray::removeFigure(int index) {
    if (index < 0 || index >= static_cast<int>(figures.size())) {
        throw std::out_of_range("Index out of range");
    }
    
    delete figures[index];
    figures.erase(figures.begin() + index);
}

Figure* FigureArray::getFigure(int index) const {
    if (index < 0 || index >= static_cast<int>(figures.size())) {
        throw std::out_of_range("Index out of range");
    }
    return figures[index];
}

size_t FigureArray::size() const {
    return figures.size();
}

void FigureArray::printAllInfo(std::ostream& os) const {
    if (figures.empty()) {
        os << "No figures in array.\n";
        return;
    }
    
    for (size_t i = 0; i < figures.size(); ++i) {
        auto center = figures[i]->geometricCenter();
        double area = figures[i]->area();
        os << "Figure " << i << ": ";
        os << "Geometric Center = (" << center.first << ", " << center.second 
           << "), Area = " << area << std::endl;
    }
}

void FigureArray::printAllVertices(std::ostream& os) const {
    if (figures.empty()) {
        os << "No figures in array.\n";
        return;
    }
    
    for (size_t i = 0; i < figures.size(); ++i) {
        os << "Figure " << i << ": " << *figures[i] << std::endl;
    }
}

double FigureArray::totalArea() const {
    double total = 0;
    for (Figure* fig : figures) {
        total += static_cast<double>(*fig);
    }
    return total;
}

void FigureArray::clear() {
    for (Figure* fig : figures) {
        delete fig;
    }
    figures.clear();
}

bool FigureArray::empty() const {
    return figures.empty();
}