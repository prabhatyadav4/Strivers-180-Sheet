/*
15. 3Sum

Given an integer array nums, return all the triplets [nums[i], nums[j], nums[k]] such that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == 0.

Notice that the solution set must not contain duplicate triplets.

Example 1:
Input: nums = [-1,0,1,2,-1,-4]
Output: [[-1,-1,2],[-1,0,1]]
Explanation:
nums[0] + nums[1] + nums[2] = (-1) + 0 + 1 = 0.
nums[1] + nums[2] + nums[4] = 0 + 1 + (-1) = 0.
nums[0] + nums[3] + nums[4] = (-1) + 2 + (-1) = 0.
The distinct triplets are [-1,0,1] and [-1,-1,2].
Notice that the order of the output and the order of the triplets does not matter.

Example 2:
Input: nums = [0,1,1]
Output: []
Explanation: The only possible triplet does not sum up to 0.

Example 3:
Input: nums = [0,0,0]
Output: [[0,0,0]]
Explanation: The only possible triplet sums up to 0.

Constraints:
3 <= nums.length <= 3000
-105 <= nums[i] <= 105
*/

#include <iostream>
#include <vector>
#include <set>
#include <unordered_set>
#include <algorithm>
using namespace std;

// Approach 1: Brute Force
// - Time: O(n^3 log n)
// - Space: O(m)

vector<vector<int>> threeSumI(vector<int> &nums)
{
    int n = nums.size();
    set<vector<int>> st;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            for (int k = j + 1; k < n; k++)
            {
                if (nums[i] + nums[j] + nums[k] == 0)
                {
                    vector<int> temp = {nums[i], nums[j], nums[k]};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                }
            }
        }
    }

    return vector<vector<int>>(st.begin(), st.end());
}

// Approach 2: Better — Hashing
// - Time: O(n^2 log m)
// - Auxiliary Space: O(n+m)

vector<vector<int>> threeSumII(vector<int> &nums)
{
    int n = nums.size();
    set<vector<int>> st;

    for (int i = 0; i < n; i++)
    {
        unordered_set<int> seen;

        for (int j = i + 1; j < n; j++)
        {
            int required = -(nums[i] + nums[j]);

            if (seen.count(required))
            {
                vector<int> temp = {nums[i], nums[j], required};

                sort(temp.begin(), temp.end());
                st.insert(temp);
            }

            seen.insert(nums[j]);
        }
    }

    return vector<vector<int>>(st.begin(), st.end());
}

// Approach 3: Optimal — Sorting + Two Pointers
// - Time Complexity: O(n^2)
// - Auxiliary Space: O(1)

vector<vector<int>> threeSumIII(vector<int> &nums)
{
    int n = nums.size();
    vector<vector<int>> ans;

    sort(nums.begin(), nums.end());

    for (int i = 0; i < n - 2; i++)
    {
        if (i > 0 && nums[i] == nums[i - 1])
        {
            continue;
        }

        int left = i + 1;
        int right = n - 1;

        while (left < right)
        {
            int sum = nums[i] + nums[left] + nums[right];

            if (sum < 0)
            {
                left++;
            }
            else if (sum > 0)
            {
                right--;
            }
            else
            {
                ans.push_back({nums[i], nums[left], nums[right]});
                left++;
                right--;

                while (left < right && nums[left] == nums[left - 1])
                {
                    left++;
                }
                while (left < right && nums[right] == nums[right + 1])
                {
                    right--;
                }
            }
        }
    }

    return ans;
}

int main()
{
    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    vector<int> nums1 = nums;
    vector<vector<int>> result1 = threeSumI(nums1);

    cout << "Brute Force: ";
    for (const vector<int> &triplet : result1)
    {
        cout << "[" << triplet[0] << "," << triplet[1] << "," << triplet[2] << "] ";
    }
    cout << '\n';

    vector<int> nums2 = nums;
    vector<vector<int>> result2 = threeSumII(nums2);

    cout << "Hashing: ";
    for (const vector<int> &triplet : result2)
    {
        cout << "[" << triplet[0] << "," << triplet[1] << "," << triplet[2] << "] ";
    }
    cout << '\n';

    vector<int> nums3 = nums;
    vector<vector<int>> result3 = threeSumIII(nums3);

    cout << "Two Pointers: ";
    for (const vector<int> &triplet : result3)
    {
        cout << "[" << triplet[0] << "," << triplet[1] << "," << triplet[2] << "] ";
    }
    cout << '\n';

    return 0;
}