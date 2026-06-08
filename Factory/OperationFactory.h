#pragma once

#include <memory>
#include "AbstractOperation.h"
#include "OperationType.h"

class OperationFactory
{
public:
    std::unique_ptr<AbstractOperation> CreateOperation(OperationType operationType) const;
};