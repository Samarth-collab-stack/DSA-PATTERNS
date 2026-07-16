#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    // ------------------------------------------------------------
    // Approach 1: Brute Force
    // Time Complexity: O(n^2)
    // Space Complexity: O(1)
    // ------------------------------------------------------------
    vector<int> twoSumBruteForce(vector<int>& nums, int target) {
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                if (nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }
        return {};
    }

    // ------------------------------------------------------------
    // Approach 2: Two Pointers (For Sorted Arrays Only)
    // Time Complexity: O(n)
    // Space Complexity: O(1)
    // Returns 1-based indices (LeetCode Two Sum II)
    // ------------------------------------------------------------
    vector<int> twoSumTwoPointers(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        while (left < right) {
            int sum = numbers[left] + numbers[right];

            if (sum == target) {
                return {left + 1, right + 1};
            }
            else if (sum > target) {
                right--;
            }
            else {
                left++;
            }
        }

        return {};
    }
};

int main() {
    Solution obj;

    // Brute Force Example
    vector<int> nums = {2, 7, 11, 15};
    vector<int> ans1 = obj.twoSumBruteForce(nums, 9);

    cout << "Brute Force: ";
    for (int x : ans1)
        cout << x << " ";
    cout << endl;

    // Two Pointer Example (Sorted Array)
    vector<int> numbers = {2, 7, 11, 15};
    vector<int> ans2 = obj.twoSumTwoPointers(numbers, 9);

    cout << "Two Pointers: ";
    for (int x : ans2)
        cout << x << " ";
    cout << endl;

    return 0;
}