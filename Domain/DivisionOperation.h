#pragma once

#include "AbstractBinaryOperation.h"

class DivisionOperation : public AbstractBinaryOperation
{
private:
    std::string _description;

public:
    DivisionOperation();

    double Calculate(double firstNumber, double secondNumber) const override;

    std::string GetDescription() const;
};