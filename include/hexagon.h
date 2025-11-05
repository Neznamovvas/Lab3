#ifndef _HEXAGON_HPP_
#define _HEXAGON_HPP_

#include "figure.h"


class Hexagon : public Figure {
public:
    Hexagon() = default;
    
    Hexagon(const Hexagon& other);
    Hexagon(Hexagon&& other) noexcept;
    Hexagon& operator=(const Hexagon& other);
    Hexagon& operator=(Hexagon&& other) noexcept;

    void printVertices(std::ostream& os) const override;
    void readData(std::istream& is) override;
    
    bool operator==(const Figure& other) const override;
};

#endif