#include <Classes/PrimitiveFactory.h>

#include <memory>

#include "Classes/Figure.h"

namespace classes
{
// student code begin
Figure *PrimitiveFactory::createFigure(FigureType firstArg, double secondArg, double thirdArg)
{
    switch (firstArg)
    {
        case FigureType::SQUARE:
            return new Square(secondArg);
        case FigureType::RECTANGLE:
            return new Rectangle(secondArg, thirdArg);
        case FigureType::TRIANGLE:
            return new Triangle(secondArg, thirdArg);
        default:
            return nullptr;
    }
}
// student code end

}  // namespace classes