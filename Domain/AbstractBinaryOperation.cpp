#include "AbstractBinaryOperation.h"

AbstractBinaryOperation::AbstractBinaryOperation(
    const std::string &name,
    const std::string &symbol)
    : AbstractOperation(name, symbol),
      _operandCount(2)
{
}

int AbstractBinaryOperation::GetOperandCount() const
{
    return _operandCount;
}

AbstractBinaryOperation::~AbstractBinaryOperation()
{
}