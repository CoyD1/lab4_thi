#pragma once

#include "AbstractOperation.h"

class AbstractBinaryOperation : public AbstractOperation
{
protected:
    int _operandCount;

public:
    AbstractBinaryOperation(
        const std::string &name,
        const std::string &symbol);

    int GetOperandCount() const;

    virtual ~AbstractBinaryOperation();
};