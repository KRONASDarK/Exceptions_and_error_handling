#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Quadrilateral.h"

class Rectangle : public Quadrilateral {
public:
    Rectangle(int width, int height);
    std::string getName() const override;
};

#endif // RECTANGLE_H