#include "Rectangle.h"

Rectangle::Rectangle(int width, int height) :
    Quadrilateral(width, height, width, height, 90, 90, 90, 90) {
}

std::string Rectangle::getName() const { return "Прямоугольник"; }