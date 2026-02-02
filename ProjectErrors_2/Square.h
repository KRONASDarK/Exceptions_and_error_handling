#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"

class Square : public Rectangle {
public:
    Square(int side_length);
    std::string getName() const override;
};

#endif // SQUARE_H