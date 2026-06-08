#include "SquareOperation.h"

SquareOperation::SquareOperation()
    : AbstractUnaryOperation("Возведение в квадрат", "^2"),
      _description("Операция возведения числа в квадрат")
{
}

double SquareOperation::Calculate(double firstNumber, double secondNumber) const
{
    return firstNumber * firstNumber;
}

std::string SquareOperation::GetDescription() const
{
    return _description;
}