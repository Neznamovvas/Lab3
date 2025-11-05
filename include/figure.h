#ifndef _FIGURE_HPP_
#define _FIGURE_HPP_

#include <iostream>
#include <vector>
#include <utility>
#include <stdexcept>

class Figure {
protected:
    std::vector<std::pair<double, double>> vertices;

public:
    Figure() = default;
    
    Figure(const Figure&) = delete;
    Figure& operator=(const Figure&) = delete;
    
    Figure(Figure&& other) noexcept = default;
    Figure& operator=(Figure&& other) noexcept = default;
    
    virtual ~Figure() = default;

    const std::vector<std::pair<double, double>>& get_vertices() const;

    std::pair<double, double> geometricCenter() const;
    double area() const;
    virtual void printVertices(std::ostream& os) const = 0;
    virtual void readData(std::istream& is) = 0;

    virtual bool operator==(const Figure& other) const = 0;
    
    operator double() const;
    
    friend std::ostream& operator<<(std::ostream& os, const Figure& fig);
    friend std::istream& operator>>(std::istream& is, Figure& fig);
};



#endif