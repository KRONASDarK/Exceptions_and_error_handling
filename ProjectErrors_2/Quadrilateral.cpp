#include "Quadrilateral.h"
#include <sstream>

Quadrilateral::Quadrilateral(int _a, int _b, int _c, int _d, int _A, int _B, int _C, int _D) :
    a(_a), b(_b), c(_c), d(_d), A(_A), B(_B), C(_C), D(_D) {
    checkValid();
}

void Quadrilateral::checkValid() {
    if (a <= 0 || b <= 0 || c <= 0 || d <= 0) throw GeometryError("Стороны должны быть положительными числами!");
    if (A <= 0 || B <= 0 || C <= 0 || D <= 0) throw GeometryError("Углы должны быть положительными числами!");
    if (A + B + C + D != 360) throw GeometryError("Сумма углов должна быть равна 360 градусам!");
}

std::string Quadrilateral::getName() const { return "Четырёхугольник"; }

std::string Quadrilateral::getSidesInfo() const {
    std::stringstream ss;
    ss << "Стороны: a=" << a << ", b=" << b << ", c=" << c << ", d=" << d;
    return ss.str();
}

std::string Quadrilateral::getAnglesInfo() const {
    std::stringstream ss;
    ss << "Углы: A=" << A << ", B=" << B << ", C=" << C << ", D=" << D;
    return ss.str();
}