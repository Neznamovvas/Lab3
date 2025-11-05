#ifndef _OCTAGON_HPP_
#define _OCTAGON_HPP_

#include "figure.h"


class Octagon : public Figure {
public:
    Octagon() = default;
    
    Octagon(const Octagon& other);
    Octagon(Octagon&& other) noexcept;
    Octagon& operator=(const Octagon& other);
    Octagon& operator=(Octagon&& other) noexcept;

    void printVertices(std::ostream& os) const override;
    void readData(std::istream& is) override;
    
    bool operator==(const Figure& other) const override;
};


#endif