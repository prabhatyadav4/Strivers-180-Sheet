/*
53. Maximum Subarray

Given an integer array nums, find the subarray with the largest sum, and return its sum.

Example 1:
Input: nums = [-2,1,-3,4,-1,2,1,-5,4]
Output: 6
Explanation: The subarray [4,-1,2,1] has the largest sum 6.

Example 2:
Input: nums = [1]
Output: 1
Explanation: The subarray [1] has the largest sum 1.

Example 3:
Input: nums = [5,4,-1,7,8]
Output: 23
Explanation: The subarray [5,4,-1,7,8] has the largest sum 23.


Constraints:
1 <= nums.length <= 105
-104 <= nums[i] <= 104
*/

#include <iostream>
#include <vector>
using namespace std;

// 1. Brute Force Approach
// - Time Complexity: O(n^2)
// - Space Complexity: O(1)

int maxSubArrayI(vector<int> &nums)
{
    int n = nums.size();
    int maxi = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        int sum = 0;

        for (int j = i; j < n; j++)
        {
            sum += nums[j];
            maxi = max(maxi, sum);
        }
    }

    return maxi;
}

// Optimal Approach – Kadane's Algorithm
// - Time Complexity: O(n)
// - Space Complexity: O(1)

int maxSubArrayII(vector<int> &nums)
{
    int n = nums.size();
    int sum = 0;
    int maxi = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        sum += nums[i];

        maxi = max(maxi, sum);

        if (sum < 0)
        {
            sum = 0;
        }
    }

    return maxi;
}

// Kadane's Algorithm – Dynamic Programming Version
// - Time Complexity: O(n)
// - Space Complexity: O(1)

int maxSubArrayIII(vector<int> &nums)
{
    int n = nums.size();
    int currSum = nums[0];
    int maxi = nums[0];

    for (int i = 0; i < n; i++)
    {
        currSum = max(nums[i], currSum + nums[i]);
        maxi = max(maxi, currSum);
    }

    return maxi;
}

int main()
{
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    cout << "BRUTE: The largest sum in the subarray is: " << maxSubArrayI(nums) << endl;
    cout << "BETTER: The largest sum in the subarray is: " << maxSubArrayII(nums) << endl;
    cout << "OPTIMAL: The largest sum in the subarray is: " << maxSubArrayIII(nums) << endl;

    return 0;
}