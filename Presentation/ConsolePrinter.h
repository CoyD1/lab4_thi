#pragma once

#include <string>

class ConsolePrinter
{
public:
    void PrintTitle() const;
    void PrintOperationMenu() const;
    void PrintResult(double result) const;
    void PrintError(const std::string &message) const;
};