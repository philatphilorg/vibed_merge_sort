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
    vector<int> expected = arr;
    std::sort(expected.begin(), expected.end());
    mergeSortIterative(arr);
    EXPECT_EQ(arr, expected);
}

TEST(MergeSortTest, HandlesAlreadySortedArray) {
    vector<int> arr = {1, 2, 3, 4, 5};
    vector<int> expected = arr;
    std::sort(expected.begin(), expected.end());
    mergeSortIterative(arr);
    EXPECT_EQ(arr, expected);
}

TEST(MergeSortTest, HandlesReverseSortedArray) {
    vector<int> arr = {5, 4, 3, 2, 1};
    vector<int> expected = arr;
    std::sort(expected.begin(), expected.end());
    mergeSortIterative(arr);
    EXPECT_EQ(arr, expected);
}

TEST(MergeSortTest, HandlesDuplicates) {
    vector<int> arr = {4, 2, 2, 4, 1, 1};
    vector<int> expected = arr;
    std::sort(expected.begin(), expected.end());
    mergeSortIterative(arr);
    EXPECT_EQ(arr, expected);
}

TEST(MergeSortTest, HandlesSingleElement) {
    vector<int> arr = {42};
    vector<int> expected = arr;
    std::sort(expected.begin(), expected.end());
    mergeSortIterative(arr);
    EXPECT_EQ(arr, expected);
}

TEST(MergeSortTest, HandlesEmptyArray) {
    vector<int> arr = {};
    vector<int> expected = arr;
    std::sort(expected.begin(), expected.end());
    mergeSortIterative(arr);
    EXPECT_EQ(arr, expected);
}

// --- Main entry point for Google Test ---
int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
