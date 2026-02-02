#include "Square.h"

Square::Square(int side_length) : Rectangle(side_length, side_length) {}

std::string Square::getName() const { return " вадрат"; }