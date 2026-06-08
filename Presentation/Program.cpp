#include "Program.h"

#include "CalculatorService.h"
#include "ConsoleInputReader.h"
#include "ConsolePrinter.h"

#include <exception>

void Program::Run() const
{
    ConsolePrinter printer;
    ConsoleInputReader inputReader;
    CalculatorService calculatorService;

    printer.PrintTitle();
    printer.PrintOperationMenu();

    try
    {
        CalculationRequest request = inputReader.ReadCalculationRequest();

        double result = calculatorService.Calculate(request);

        printer.PrintResult(result);
    }
    catch (const std::exception &exception)
    {
        printer.PrintError(exception.what());
    }
}