#ifndef _PENTAGON_HPP_
#define _PENTAGON_HPP_

#include "figure.h"


class Pentagon : public Figure {
public:
    Pentagon() = default;
    
    Pentagon(const Pentagon& other);
    Pentagon(Pentagon&& other) noexcept;
    Pentagon& operator=(const Pentagon& other);
    Pentagon& operator=(Pentagon&& other) noexcept;

    void printVertices(std::ostream& os) const override;
    void readData(std::istream& is) override;
    
    bool operator==(const Figure& other) const override;
};

#endif