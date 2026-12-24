/*
75. Sort Colors

You are given an array nums with n objects colored red, white, or blue, sort them in-place so that objects of the same color are adjacent, with the colors in the order red, white, and blue.

We will use the integers 0, 1, and 2 to represent the color red, white, and blue, respectively.

You must solve this problem without using the library's sort function.

Example 1:

Input: nums = [2,0,2,1,1,0]

Output: [0,0,1,1,2,2]

Explanation:

The array has two 0s, two 1s, and two 2s. Sorting them in-place places all 0s first, then all 1s, then all 2s.

Example 2:

Input: nums = [2,0,1]

Output: [0,1,2]

Explanation:

The array has one each of 0, 1, and 2, arranged in-place in the order 0, 1, 2.

Constraints:
n == nums.length
1 <= n <= 300
nums[i] is either 0, 1, or 2.
*/

#include <iostream>
#include <vector>
using namespace std;

void sortColorsI(vector<int> &nums)
{
    for (int i = 0; i < nums.size(); i++)
    {
        for (int j = 0; j + 1 < nums.size() - i; j++)
        {
            if (nums[j] > nums[j + 1])
            {
                int temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }
}

void sortColorsII(vector<int> &nums)
{
    int cnt0 = 0, cnt1 = 0, cnt2 = 0;

    for (int num : nums)
    {
        if (num == 0)
            cnt0++;
        else if (num == 1)
            cnt1++;
        else
            cnt2++;
    }

    int i = 0;

    while (cnt0--)
        nums[i++] = 0;
    while (cnt1--)
        nums[i++] = 1;
    while (cnt2--)
        nums[i++] = 2;
}

void sortColorsIII(vector<int> &nums)
{
    int low = 0, mid = 0, high = nums.size() - 1;

    while (mid <= high)
    {
        if (nums[mid] == 0)
            swap(nums[low++], nums[mid++]);

        else if (nums[mid] == 1)
            mid++;

        else
            swap(nums[mid], nums[high--]);
    }
}

int main()
{
    vector<int> nums1 = {2, 0, 2, 1, 1, 0};
    vector<int> nums2 = nums1;
    vector<int> nums3 = nums1;

    sortColorsI(nums1);
    cout << "sortColorsI: ";
    for (int num : nums1)
        cout << num << " ";
    cout << endl;

    sortColorsII(nums2);
    cout << "sortColorsII: ";
    for (int num : nums2)
        cout << num << " ";
    cout << endl;

    sortColorsIII(nums3);
    cout << "sortColorsIII: ";
    for (int num : nums3)
        cout << num << " ";
    cout << endl;

    return 0;
}