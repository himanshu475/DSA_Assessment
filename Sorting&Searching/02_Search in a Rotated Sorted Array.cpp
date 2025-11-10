#include <iostream>
#include <vector>
using namespace std;

class Solution {
    // Helper function that performs modified binary search
    int solve(vector<int>& nums, int t) {
        int low = 0, high = nums.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            // If target found
            if (nums[mid] == t)
                return mid;

            // If left half is sorted
            if (nums[mid] >= nums[low]) {
                // Check if target lies within this sorted left half
                if (t >= nums[low] && t <= nums[mid])
                    high = mid - 1;
                else
                    low = mid + 1;
            }
            // Otherwise, right half is sorted
            else {
                // Check if target lies within this sorted right half
                if (t >= nums[mid] && t <= nums[high])
                    low = mid + 1;
                else
                    high = mid - 1;
            }
        }
        return -1; // Target not found
    }

public:
    int search(vector<int>& nums, int target) {
        return solve(nums, target);
    }
};

int main() {
    int n, target;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements (rotated sorted array): ";
    for (int i = 0; i < n; i++)
        cin >> nums[i];

    cout << "Enter target element: ";
    cin >> target;

    Solution obj;
    int index = obj.search(nums, target);

    if (index != -1)
        cout << "Target found at index: " << index << endl;
    else
        cout << "Target not found in the array." << endl;

    return 0;
}
