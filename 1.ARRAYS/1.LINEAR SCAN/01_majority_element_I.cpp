/*
169. Majority Element

Given an array nums of size n, return the majority element.

The majority element is the element that appears more than ⌊n / 2⌋ times. You may assume that the majority element always exists in the array.

Example 1:
Input: nums = [3,2,3]
Output: 3

Example 2:
Input: nums = [2,2,1,1,1,2,2]
Output: 2


Constraints:
n == nums.length
1 <= n <= 5 * 104
-109 <= nums[i] <= 109
The input is generated such that a majority element will exist in the array.
*/

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

//  1. Brute Force Approach
//  - Time: O(n^2) – Nested loops.
//  - Space: O(1) – No extra space.

int majorityElementI(vector<int> &nums)
{
    int n = nums.size();

    for (int i = 0; i < n; i++)
    {
        int count = 0;

        for (int j = 0; j < n; j++)
        {
            if (nums[j] == nums[i])
            {
                count++;
            }
        }

        if (count > n / 2)
        {
            return nums[i];
        }
    }

    return -1;
}

// 2. Better Approach – Hash Map
// - Time: O(n) – Average case.
// - Space: O(n) – Hash map storage.

int majorityElementII(vector<int> &nums)
{
    int n = nums.size();
    unordered_map<int, int> freq;

    for (int num : nums)
    {
        freq[num]++;

        if (freq[num] > n / 2)
        {
            return num;
        }
    }

    return -1;
}

// 3. Optimal Approach – Boyer-Moore Voting Algorithm
// - Time: O(n) – Single traversal.
// - Space: O(1) – Only two variables.

int majorityElementIII(vector<int> &nums)
{
    int count = 0;
    int candidate = 0;

    for (int num : nums)
    {
        if (count == 0)
        {
            candidate = num;
        }

        if (num == candidate)
        {
            count++;
        }
        else
        {
            count--;
        }
    }

    return candidate;
}

int main()
{
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};

    cout << "BRUTE: The majority element is: " << majorityElementI(nums) << endl;
    cout << "BETTER: The majority element is: " << majorityElementII(nums) << endl;
    cout << "OPTIMAL: The majority element is: " << majorityElementIII(nums) << endl;

    return 0;
}