#include "util.h"
#include "log.h" // util.cpp might use Log for debugging

std::string GetGreeting(const std::string& name) {
    Log("Generating greeting ...");
    return "Hello, " + name + "!";
}

