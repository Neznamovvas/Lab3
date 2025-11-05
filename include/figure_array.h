#ifndef _FIGURE_ARRAY_HPP_
#define _FIGURE_ARRAY_HPP_

#include "figure.h"

class FigureArray {
private:
    std::vector<Figure*> figures;

public:

    FigureArray() = default;
    
    FigureArray(const FigureArray& other) = default;
    
    ~FigureArray();
        
    void addFigure(Figure* figure);
    
    void createAndAddFigure(int type, std::istream& is = std::cin);
    
    void removeFigure(int index);
    
    Figure* getFigure(int index) const;
    
    size_t size() const;
    
    void printAllInfo(std::ostream& os = std::cout) const;
    
    void printAllVertices(std::ostream& os = std::cout) const;
    
    double totalArea() const;
    
    void clear();
    
    bool empty() const;
};

#endif