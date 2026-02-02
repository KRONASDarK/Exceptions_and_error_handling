#ifndef RHOMBUS_H
#define RHOMBUS_H

#include "Parallelogram.h"

class Rhombus : public Parallelogram {
public:
    Rhombus(int side_length, int angle_A);
    std::string getName() const override;
};

#endif // RHOMBUS_H