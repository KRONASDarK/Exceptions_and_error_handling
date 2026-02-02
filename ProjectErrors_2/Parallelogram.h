#ifndef PARALLELOGRAM_H
#define PARALLELOGRAM_H

#include "Quadrilateral.h"

class Parallelogram : public Quadrilateral {
public:
    Parallelogram(int side_a, int side_b, int angle_A);
    std::string getName() const override;
};

#endif // PARALLELOGRAM_H