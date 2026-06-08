#pragma once

#include "AbstractUnaryOperation.h"

class SquareRootOperation : public AbstractUnaryOperation
{
private:
    std::string _description;

public:
    SquareRootOperation();

    double Calculate(double firstNumber, double secondNumber) const override;

    std::string GetDescription() const;
};