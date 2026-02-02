#include "Rhombus.h"

Rhombus::Rhombus(int side_length, int angle_A) : Parallelogram(side_length, side_length, angle_A) {}

std::string Rhombus::getName() const { return "Ромб"; }