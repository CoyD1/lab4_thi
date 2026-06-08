#pragma once

#include "AbstractUnaryOperation.h"

class SquareOperation : public AbstractUnaryOperation
{
private:
    std::string _description;

public:
    SquareOperation();

    double Calculate(double firstNumber, double secondNumber) const override;

    std::string GetDescription() const;
};