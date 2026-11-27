#include <bits/stdc++.h>
using namespace std;

int countDominantElements(vector<int> &nums)
{
    if (nums.size() == 1)
    {
        return 1;
    }

    int count = 0;

    if (nums[0] >= nums[1])
    {
        count++;
    }

    for (int i = 1; i < nums.size() - 1; i++)
    {

        if (nums[i] >= ((nums[i - 1] + nums[i + 1]) / 2.0))
        {
            count++;
        }
    }
    if (nums[nums.size() - 1] >= nums[nums.size() - 2])
    {
        count++;
    }

    return count;
}

int main()
{
    // You are given an integer array nums.
    // An element in nums is called dominant if it is greater than or equal to the average of its immediate neighbors.
    // The immediate neighbors of nums[i] are nums[i - 1] and nums[i + 1], when those indices exist.
    // A single element with no neighbors is considered dominant.
    // Return the number of dominant elements in nums.

    vector<int> nums = {6, 4, 2};

    cout << countDominantElements(nums) << endl;
}