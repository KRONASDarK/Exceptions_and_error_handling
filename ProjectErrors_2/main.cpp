#include "Triangle.h"
#include "RightTriangle.h"
#include "IsoscelesTriangle.h"
#include "EquilateralTriangle.h"
#include "Quadrilateral.h"
#include "Rectangle.h"
#include "Square.h"
#include "Parallelogram.h"
#include "Rhombus.h"
#include <iostream>

int main() {
    setlocale(LC_ALL, "Rus"); // Локализация вывода русских символов

    try {
        IsoscelesTriangle isoscelesTriangle(5, 8, 70); // Три угла 70+70+40 = 180, правильная конфигурация
        // Quadrilateral zeroAngleQuad(5, 7, 8, 10, 90, 90, 90, 0);
        RightTriangle rightTriangle(3, 4, 5, 30, 60);
        // IsoscelesTriangle badIsoscelesTriangle(5, 8, 90); // Дублируем третий угол, получается 90+90+0, нарушение
        EquilateralTriangle equilateralTriangle(6);
        Rectangle rectangle(4, 6);
        Square square(5);
        Parallelogram parallelogram(5, 7, 60);
        Rhombus rhombus(5, 60);
        // Triangle negativeSideTriangle(-3, 4, 5, 30, 60, 90);


        std::cout << "Создан прямоугольный треугольник (" << rightTriangle.getSidesInfo() << "; "
            << rightTriangle.getAnglesInfo() << ").\n";

        std::cout << "Создан равнобедренный треугольник (" << isoscelesTriangle.getSidesInfo() << "; "
            << isoscelesTriangle.getAnglesInfo() << ").\n";

        /*std::cout << "Создан равнобедренный треугольник (" << badIsoscelesTriangle.getSidesInfo() << "; "
            << badIsoscelesTriangle.getAnglesInfo() << ").\n";*/

        std::cout << "Создан равносторонний треугольник (" << equilateralTriangle.getSidesInfo() << "; "
            << equilateralTriangle.getAnglesInfo() << ").\n";

        std::cout << "Создан прямоугольник (" << rectangle.getSidesInfo() << "; "
            << rectangle.getAnglesInfo() << ").\n";

        std::cout << "Создан квадрат (" << square.getSidesInfo() << "; "
            << square.getAnglesInfo() << ").\n";

        std::cout << "Создан параллелограмм (" << parallelogram.getSidesInfo() << "; "
            << parallelogram.getAnglesInfo() << ").\n";

        std::cout << "Создан ромб (" << rhombus.getSidesInfo() << "; "
            << rhombus.getAnglesInfo() << ").\n";

        /*std::cout << "Создан неправильный треугольник (" << negativeSideTriangle.getSidesInfo() << "); "
            << negativeSideTriangle.getAnglesInfo() << ").\n";*/

        /*std::cout << "Создан неправильный четырёхугольник (" << zeroAngleQuad.getSidesInfo() << "; "
            << zeroAngleQuad.getAnglesInfo() << ").\n";*/

    }
    catch (const GeometryError& error) {
        std::cerr << "Ошибка создания фигуры. Причина: " << error.what() << "\n";
    }

    return 0;
}