#ifndef RIGHT_TRIANGLE_H
#define RIGHT_TRIANGLE_H

#include "Triangle.h"

class RightTriangle : public Triangle {
public:
    RightTriangle(int _a, int _b, int _c, int _A, int _B);
    std::string getName() const override;
};

#endif // RIGHT_TRIANGLE_H