/*
152. Maximum Product Subarray

Given an integer array nums, find a subarray that has the largest product, and return the product.

The test cases are generated so that the answer will fit in a 32-bit integer.

Note that the product of an array with a single element is the value of that element.

​​​​​​​Example 1:
Input:
 nums = [2,3,-2,4]
Output: 6
Explanation: [2,3] has the largest product 6.

Example 2:
Input: nums = [-2,0,-1]
Output: 0
Explanation: The result cannot be 2, because [-2,-1] is not a subarray.


Constraints:
1 <= nums.length <= 2 * 104
-10 <= nums[i] <= 10
The product of any subarray of nums is guaranteed to fit in a 32-bit integer.
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Approach 1: Brute Force
// - Time: O(n^3)
// - Auxiliary Space: O(1)

int maxProductI(vector<int> &nums)
{
    int n = nums.size();
    int maxi = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int product = 1;

            for (int k = i; k <= j; k++)
            {
                product *= nums[k];
            }

            maxi = max(maxi, product);
        }
    }

    return maxi;
}

// Approach 2: Better — Optimized Brute Force
// - Time: O(n^2)
// - Auxiliary Space: O(1)

int maxProductII(vector<int> &nums)
{
    int n = nums.size();
    int maxi = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        int product = 1;

        for (int j = 0; j < n; j++)
        {
            product *= nums[j];
            maxi = max(maxi, product);
        }
    }

    return maxi;
}

// Approach 3: Optimal — Prefix and Suffix Product
// - Time: O(n)
// - Auxiliary Space: O(1)

int maxProductIII(vector<int> &nums)
{
    int n = nums.size();
    int prefix = 1, suffix = 1;
    int maxi = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        prefix *= nums[i];
        suffix *= nums[n - i - 1];

        maxi = max({maxi, prefix, suffix});

        if (prefix == 0)
            prefix = 1;
        if (suffix == 0)
            suffix = 1;
    }

    return maxi;
}

// Approach 4: Dynamic Programming (Kadane's Variation)
// - Time: O(n)
// - Auxiliary Space: O(1)

int maxProductIV(vector<int> &nums)
{
    int n = nums.size();
    int maxProd = nums[0], minProd = nums[0];
    int ans = nums[0];

    for (int i = 1; i < n; i++)
    {
        if (nums[i] < 0)
        {
            swap(minProd, maxProd);
        }

        maxProd = max(nums[i], maxProd * nums[i]);
        minProd = min(nums[i], minProd * nums[i]);

        ans = max(ans, maxProd);
    }

    return ans;
}

int main()
{
    vector<int> nums = {2, 3, -2, 4};

    cout << "BRUTE: The largest product is: " << maxProductI(nums) << endl;
    cout << "BETTER: The largest product is: " << maxProductII(nums) << endl;
    cout << "OPTIMAL 1: The largest product is: " << maxProductIII(nums) << endl;
    cout << "OPTIMAL 2: The largest product is: " << maxProductIV(nums) << endl;

    return 0;
}