#include "DivisionOperation.h"

#include <stdexcept>

DivisionOperation::DivisionOperation()
    : AbstractBinaryOperation("Деление", "/"),
      _description("Операция деления первого числа на второе")
{
}

double DivisionOperation::Calculate(double firstNumber, double secondNumber) const
{
    if (secondNumber == 0.0)
    {
        throw std::invalid_argument("Деление на ноль невозможно");
    }

    return firstNumber / secondNumber;
}

std::string DivisionOperation::GetDescription() const
{
    return _description;
}