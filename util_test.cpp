#include "gtest/gtest.h"
#include "util.h"

TEST(GreetingTest, HandlesBasicName) {
    EXPECT_EQ(GetGreeting("Shlok"), "Hello, Shlok!");
}

TEST(GreetingTest, HandlesEmptyName) {
    // This verifies our function behaves correctly with empty strings
    EXPECT_EQ(GetGreeting(""), "Hello, !");
}
