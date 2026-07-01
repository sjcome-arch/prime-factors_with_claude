#include "gmock/gmock.h"
#include "prime-factors.cpp"

using namespace testing;

TEST(PrimeFixture, of1) {
    EXPECT_EQ(1, 1);
}
