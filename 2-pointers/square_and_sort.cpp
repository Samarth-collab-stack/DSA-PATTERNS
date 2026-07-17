#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
Approach:
---------
1. Split the array into two parts:
   - Negative numbers
   - Non-negative numbers

2. Square both arrays separately.
   - Negative numbers will be in decreasing order after squaring,
     so we reverse that array to make it sorted.

3. Merge the two sorted arrays (like merge step of merge sort).

Why this works:
- Original array is sorted.
- Squaring breaks ordering only for negatives.
- Reversing negatives restores sorted order.

Time Complexity: O(n)
- Traversing array: O(n)
- Squaring: O(n)
- Merging: O(n)

Space Complexity: O(n)
- Extra arrays for negatives, positives, and result
*/

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> res(nums.size());
        vector<int> negatives;
        vector<int> positives;

        // Separate negative and non-negative numbers
        for (int num : nums) {
            if (num < 0)
                negatives.push_back(num);
            else
                positives.push_back(num);
        }

        // Square both arrays
        for (int &x : negatives) x = x * x;
        for (int &x : positives) x = x * x;

        // Reverse negatives to maintain sorted order
        reverse(negatives.begin(), negatives.end());

        // Merge two sorted arrays
        int i = 0, j = 0, k = 0;
        while (i < negatives.size() && j < positives.size()) {
            if (negatives[i] <= positives[j]) {
                res[k++] = negatives[i++];
            } else {
                res[k++] = positives[j++];
            }
        }

        // Copy remaining elements
        while (i < negatives.size()) {
            res[k++] = negatives[i++];
        }
        while (j < positives.size()) {
            res[k++] = positives[j++];
        }

        return res;
    }
};

int main() {
    Solution sol;
    
    // Example input
    vector<int> nums = {-7, -3, 2, 3, 11};

    vector<int> result = sol.sortedSquares(nums);

    // Print output
    cout << "Sorted Squares: ";
    for (int x : result) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}