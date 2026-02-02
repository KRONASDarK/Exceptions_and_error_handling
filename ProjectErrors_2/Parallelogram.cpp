#include "Parallelogram.h"

Parallelogram::Parallelogram(int side_a, int side_b, int angle_A) :
    Quadrilateral(side_a, side_b, side_a, side_b, angle_A, 180 - angle_A, angle_A, 180 - angle_A) {
}

std::string Parallelogram::getName() const { return "ֿאנאככוכמדנאלל"; }