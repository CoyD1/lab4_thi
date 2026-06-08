cmake_minimum_required(VERSION 3.20)

project(Lab4Calculator)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Lab4Calculator
    main.cpp

    Domain/AbstractOperation.cpp
    Domain/AbstractBinaryOperation.cpp
    Domain/AbstractUnaryOperation.cpp
    Domain/AdditionOperation.cpp
    Domain/SubtractionOperation.cpp
    Domain/MultiplicationOperation.cpp
    Domain/DivisionOperation.cpp
    Domain/SquareOperation.cpp
    Domain/SquareRootOperation.cpp

    Factory/OperationFactory.cpp

    Logic/CalculationRequest.cpp
    Logic/CalculatorService.cpp

    Presentation/ConsolePrinter.cpp
    Presentation/ConsoleInputReader.cpp
    Presentation/Program.cpp
)

target_include_directories(Lab4Calculator PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/Domain
    ${CMAKE_CURRENT_SOURCE_DIR}/Factory
    ${CMAKE_CURRENT_SOURCE_DIR}/Logic
    ${CMAKE_CURRENT_SOURCE_DIR}/Presentation
)