/*
229. Majority Element II

Given an integer array of size n, find all elements that appear more than ⌊n / 3⌋ times.

Example 1:
Input: nums = [3,2,3]
Output: [3]

Example 2:
Input: nums = [1]
Output: [1]

Example 3:
Input: nums = [1,2]
Output: [1,2]


Constraints:
1 <= nums.length <= 5 * 104
-109 <= nums[i] <= 109
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

vector<int> majorityElementI(vector<int> &nums)
{
    int n = nums.size();
    vector<int> ans;

    for (int i = 0; i < n; i++)
    {
        int cnt = 0;

        for (int j = 0; j < n; j++)
        {
            if (nums[i] == nums[j])
            {
                cnt++;
            }
        }

        if (cnt > n / 3 && find(ans.begin(), ans.end(), nums[i]) == ans.end())
        {
            ans.push_back(nums[i]);
        }
    }

    return ans;
}

vector<int> majorityElementII(vector<int> &nums)
{
    int n = nums.size();
    unordered_map<int, int> mp;
    vector<int> ans;

    for (int num : nums)
    {
        mp[num]++;
    }

    for (auto it : mp)
    {
        if (it.second > n / 3)
        {
            ans.push_back(it.first);
        }
    }

    return ans;
}

vector<int> majorityElementIII(vector<int> &nums)
{
    int n = nums.size();

    int candidate1 = 0, candidate2 = 0;
    int cnt1 = 0, cnt2 = 0;

    for (int num : nums)
    {
        if (cnt1 == 0 && num != candidate2)
        {
            candidate1 = num;
            cnt1 = 1;
        }

        else if (cnt2 == 0 && num != candidate1)
        {
            candidate2 = num;
            cnt2 = 1;
        }

        else if (num == candidate1)
        {
            cnt1++;
        }
        else if (num == candidate2)
        {
            cnt2++;
        }
        else
        {
            cnt1--;
            cnt2--;
        }
    }

    cnt1 = 0;
    cnt2 = 0;

    for (int num : nums)
    {
        if (num == candidate1)
            cnt1++;
        else if (num == candidate2)
            cnt2++;
    }

    vector<int> ans;

    if (cnt1 > n / 3)
    {
        ans.push_back(candidate1);
    }

    if (cnt2 > n / 3)
    {
        ans.push_back(candidate2);
    }

    return ans;
}

int main()
{
    vector<int> nums = {3, 2, 3};

    vector<int> resultI = majorityElementI(nums);
    vector<int> resultII = majorityElementII(nums);
    vector<int> resultIII = majorityElementIII(nums);

    cout << "Majority Element I: ";
    for (int num : resultI)
        cout << num << " ";

    cout << "\nMajority Element II: ";
    for (int num : resultII)
        cout << num << " ";

    cout << "\nMajority Element III: ";
    for (int num : resultIII)
        cout << num << " ";

    cout << '\n';
    return 0;
}