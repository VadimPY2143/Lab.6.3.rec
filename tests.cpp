#define UNIT_TESTING
#include "main.cpp"
#include <gtest/gtest.h>

TEST(SwapPairsTests, EvenNumberOfElements) {
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    swapPairs(arr);
    vector<int> expected = {2, 1, 4, 3, 6, 5};
    EXPECT_EQ(arr, expected);
}

TEST(SwapPairsTests, OddNumberOfElements) {
    vector<int> arr = {10, 20, 30, 40, 50};
    swapPairs(arr);
    vector<int> expected = {20, 10, 40, 30, 50};
    EXPECT_EQ(arr, expected);
}

TEST(SwapPairsTests, SingleElement) {
    vector<int> arr = {99};
    swapPairs(arr);
    vector<int> expected = {99};
    EXPECT_EQ(arr, expected);
}
