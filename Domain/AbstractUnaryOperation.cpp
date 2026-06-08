#include "AbstractUnaryOperation.h"

AbstractUnaryOperation::AbstractUnaryOperation(
    const std::string &name,
    const std::string &symbol)
    : AbstractOperation(name, symbol),
      _operandCount(1)
{
}

int AbstractUnaryOperation::GetOperandCount() const
{
    return _operandCount;
}

AbstractUnaryOperation::~AbstractUnaryOperation()
{
}