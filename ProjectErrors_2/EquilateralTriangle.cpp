#include "EquilateralTriangle.h"

EquilateralTriangle::EquilateralTriangle(int side_length) :
    Triangle(side_length, side_length, side_length, 60, 60, 60) {
}

std::string EquilateralTriangle::getName() const { return "Равносторонний треугольник"; }