#pragma once

#include "AbstractBinaryOperation.h"

class AdditionOperation : public AbstractBinaryOperation
{
private:
    std::string _description;

public:
    AdditionOperation();

    double Calculate(double firstNumber, double secondNumber) const override;

    std::string GetDescription() const;
};