/*
==========================================================
Pattern : Two Pointers
Language: C++
==========================================================

Problems Covered:
1. Remove Duplicates from Sorted Array
2. Segregate 0s and 1s
3. Remove Duplicates from Sorted Array II
==========================================================
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:

    //======================================================
    // Problem 1: Remove Duplicates from Sorted Array
    // LeetCode 26
    //
    // Approach:
    // - Use two pointers.
    // - 'low' stores the position of the last unique element.
    // - 'high' scans the array.
    //
    // Time Complexity : O(n)
    // Space Complexity: O(1)
    //======================================================

    int removeDuplicates(vector<int>& nums) {
        int low = 0;
        int high = 1;

        while (high < nums.size()) {
            if (nums[high] == nums[high - 1]) {
                high++;
                continue;
            }

            nums[low + 1] = nums[high];
            low++;
            high++;
        }

        return low + 1;
    }

    //======================================================
    // Problem 2: Segregate 0s and 1s
    //
    // Approach:
    // - Two pointers.
    // - Move 'low' if it already points to 0.
    // - Move 'high' if it already points to 1.
    // - Otherwise swap.
    //
    // Time Complexity : O(n)
    // Space Complexity: O(1)
    //======================================================

    void segregate0sand1s(vector<int>& arr) {

        int low = 0;
        int high = arr.size() - 1;

        while (low < high) {

            if (arr[low] == 0) {
                low++;
            }

            else if (arr[low] == 1 && arr[high] == 0) {
                swap(arr[low], arr[high]);
                low++;
                high--;
            }

            else if (arr[low] == 1 && arr[high] == 1) {
                high--;
            }
        }
    }

    //======================================================
    // Problem 3: Remove Duplicates from Sorted Array II
    // LeetCode 80
    //
    // Approach:
    // - Allow each element to appear at most twice.
    // - Compare the current element with the element
    //   two positions before the write pointer.
    //
    // Time Complexity : O(n)
    // Space Complexity: O(1)
    //======================================================

    int removeDuplicatesII(vector<int>& nums) {

        if (nums.size() <= 2)
            return nums.size();

        int low = 2;

        for (int high = 2; high < nums.size(); high++) {

            if (nums[high] == nums[low - 2])
                continue;

            nums[low] = nums[high];
            low++;
        }

        return low;
    }
};

int main() {

    return 0;
}