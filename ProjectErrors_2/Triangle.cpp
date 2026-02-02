#include "Triangle.h"
#include <sstream>

Triangle::Triangle(int _a, int _b, int _c, int _A, int _B, int _C) :
    a(_a), b(_b), c(_c), A(_A), B(_B), C(_C) {
    checkValid();
}

void Triangle::checkValid() {
    if (a <= 0 || b <= 0 || c <= 0) throw GeometryError("Стороны должны быть положительными числами!");
    if (A <= 0 || B <= 0 || C <= 0) throw GeometryError("Углы должны быть положительными числами!");
    if (A + B + C != 180) throw GeometryError("Сумма углов должна быть равна 180 градусам!");
}

std::string Triangle::getName() const { return "Треугольник"; }

std::string Triangle::getSidesInfo() const {
    std::stringstream ss;
    ss << "Стороны: a=" << a << ", b=" << b << ", c=" << c;
    return ss.str();
}

std::string Triangle::getAnglesInfo() const {
    std::stringstream ss;
    ss << "Углы: A=" << A << ", B=" << B << ", C=" << C;
    return ss.str();
}