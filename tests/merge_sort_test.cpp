#include <gtest/gtest.h>
#include <vector>
#include <algorithm>
using namespace std;

// Declaration of mergeSortIterative (from src/merge_sort.cpp)
void mergeSortIterative(vector<int>& arr);

bool isSorted(const vector<int>& arr) {
    return std::is_sorted(arr.begin(), arr.end());
}

TEST(MergeSortTest, HandlesUnsortedArray) {
    vector<int> arr = {38, 27, 43, 3, 9, 82, 10};
    mergeSortIterative(arr);
    EXPECT_TRUE(isSorted(arr));
}

TEST(MergeSortTest, HandlesAlreadySortedArray) {
    vector<int> arr = {1, 2, 3, 4, 5};
    mergeSortIterative(arr);
    EXPECT_TRUE(isSorted(arr));
}

TEST(MergeSortTest, HandlesReverseSortedArray) {
    vector<int> arr = {5, 4, 3, 2, 1};
    mergeSortIterative(arr);
    EXPECT_TRUE(isSorted(arr));
}

TEST(MergeSortTest, HandlesDuplicates) {
    vector<int> arr = {4, 2, 2, 4, 1, 1};
    mergeSortIterative(arr);
    EXPECT_TRUE(isSorted(arr));
}

TEST(MergeSortTest, HandlesSingleElement) {
    vector<int> arr = {42};
    mergeSortIterative(arr);
    EXPECT_TRUE(isSorted(arr));
}

TEST(MergeSortTest, HandlesEmptyArray) {
    vector<int> arr = {};
    mergeSortIterative(arr);
    EXPECT_TRUE(isSorted(arr));
}

// --- Main entry point for Google Test ---
int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
