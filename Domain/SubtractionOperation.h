#pragma once

#include "AbstractBinaryOperation.h"

class SubtractionOperation : public AbstractBinaryOperation
{
private:
    std::string _description;

public:
    SubtractionOperation();

    double Calculate(double firstNumber, double secondNumber) const override;

    std::string GetDescription() const;
};