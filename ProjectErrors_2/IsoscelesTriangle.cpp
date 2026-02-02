#include "IsoscelesTriangle.h"

IsoscelesTriangle::IsoscelesTriangle(int side_a, int side_b, int angle_A) :
    Triangle(side_a, side_a, side_b, angle_A, angle_A, 180 - 2 * angle_A) {
}

std::string IsoscelesTriangle::getName() const { return "Равнобедренный треугольник"; }