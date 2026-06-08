#pragma once

#include "AbstractBinaryOperation.h"

class MultiplicationOperation : public AbstractBinaryOperation
{
private:
    std::string _description;

public:
    MultiplicationOperation();

    double Calculate(double firstNumber, double secondNumber) const override;

    std::string GetDescription() const;
};