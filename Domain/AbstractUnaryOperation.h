#pragma once

#include "AbstractOperation.h"

class AbstractUnaryOperation : public AbstractOperation
{
protected:
    int _operandCount;

public:
    AbstractUnaryOperation(
        const std::string &name,
        const std::string &symbol);

    int GetOperandCount() const;

    virtual ~AbstractUnaryOperation();
};