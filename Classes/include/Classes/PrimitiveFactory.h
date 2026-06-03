#pragma once

#include "Classes/Figure.h"
#include "Classes/FiguresIterator.h"

namespace classes
{
// student code begin
class PrimitiveFactory
{
public:
    PrimitiveFactory() = default;
    ~PrimitiveFactory() = default;

    PrimitiveFactory(const PrimitiveFactory &) = default;
    PrimitiveFactory &operator=(const PrimitiveFactory &) = default;

    PrimitiveFactory(PrimitiveFactory &&) = default;
    PrimitiveFactory &operator=(PrimitiveFactory &&) = default;
    Figure *createFigure(FigureType firstArg, double secondArg = 0.0, double thirdArg = 0.0);
};
// student code end

}  // namespace classes
