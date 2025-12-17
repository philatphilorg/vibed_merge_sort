#include <gtest/gtest.h>
#include <vector>
#include <algorithm>
using namespace std;

// --- Merge Sort Implementation (Optimized Iterative) ---
void merge(vector<int>& arr, vector<int>& temp, int left, int mid, int right) {
    int i = left, j = mid + 1, k = left;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) temp[k++] = arr[i++];
        else temp[k++] = arr[j++];
    }
    while (i <= mid) temp[k++] = arr[i++];
    while (j <= right) temp[k++] = arr[j++];

    for (int idx = left; idx <= right; idx++) arr[idx] = temp[idx];
}

void mergeSortIterative(vector<int>& arr) {
    int n = arr.size();
    vector<int> temp(n);

    for (int curr_size = 1; curr_size < n; curr_size *= 2) {
        for (int left_start = 0; left_start < n - curr_size; left_start += 2 * curr_size) {
            int mid = left_start + curr_size - 1;
            int right_end = min(left_start + 2 * curr_size - 1, n - 1);
            merge(arr, temp, left_start, mid, right_end);
        }
    }
}
