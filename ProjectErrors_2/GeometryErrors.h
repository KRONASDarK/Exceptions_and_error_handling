#ifndef GEOMETRY_ERRORS_H
#define GEOMETRY_ERRORS_H

#include <stdexcept>
#include <string>

class GeometryError : public std::runtime_error {
public:
    explicit GeometryError(const std::string& message) : std::runtime_error(message) {}
};

#endif // GEOMETRY_ERRORS_H