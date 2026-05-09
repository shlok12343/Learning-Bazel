#include <iostream>

#include "log.h"

void Log(const char* message) // Ensure this matches the declaration in log.h
{
    std::cout << message << "\n"; // Use '\n' for better performance than std::endl
}