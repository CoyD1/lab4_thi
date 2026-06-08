#include "AbstractOperation.h"

AbstractOperation::AbstractOperation(
    const std::string &name,
    const std::string &symbol)
    : _name(name),
      _symbol(symbol)
{
}

std::string AbstractOperation::GetName() const
{
    return _name;
}

std::string AbstractOperation::GetSymbol() const
{
    return _symbol;
}

AbstractOperation::~AbstractOperation()
{
}