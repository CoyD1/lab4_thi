#include "SquareRootOperation.h"

#include <cmath>
#include <stdexcept>

SquareRootOperation::SquareRootOperation()
    : AbstractUnaryOperation("Квадратный корень", "sqrt"),
      _description("Операция извлечения квадратного корня")
{
}

double SquareRootOperation::Calculate(double firstNumber, double secondNumber) const
{
    if (firstNumber < 0.0)
    {
        throw std::invalid_argument("Нельзя извлечь квадратный корень из отрицательного числа");
    }

    return std::sqrt(firstNumber);
}

std::string SquareRootOperation::GetDescription() const
{
    return _description;
}