#include <gtest/gtest.h>
#include <string>

std::string factorize(int n);

TEST(FactorizeTest, EdgeCaseOne) {
    EXPECT_EQ(factorize(1), "");
}

TEST(FactorizeTest, SmallestPrime) {
    EXPECT_EQ(factorize(2), "2");
}

TEST(FactorizeTest, PowerOfTwo) {
    EXPECT_EQ(factorize(4), "2 2");
}

TEST(FactorizeTest, Sixty) {
    EXPECT_EQ(factorize(60), "2 2 3 5");
}

TEST(FactorizeTest, LargePrime) {
    EXPECT_EQ(factorize(97), "97");
}

TEST(FactorizeTest, PowerOfTwoFive) {
    EXPECT_EQ(factorize(32), "2 2 2 2 2");
}

TEST(FactorizeTest, ThreeSixty) {
    EXPECT_EQ(factorize(360), "2 2 2 3 3 5");
}

TEST(FactorizeTest, SemiPrime) {
    EXPECT_EQ(factorize(77), "7 11");
}

TEST(FactorizeTest, LargeComposite) {
    EXPECT_EQ(factorize(1001), "7 11 13");
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
