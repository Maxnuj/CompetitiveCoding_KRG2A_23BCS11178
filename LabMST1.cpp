#include <bits/stdc++.h>
using namespace std;

bool canAchieve(vector<int> &nums, int maxOperations, int maxPenalty)
{
    long long totalOps = 0;
    for (int num : nums)
    {
        totalOps += (num - 1) / maxPenalty;
        if (totalOps > maxOperations)
            return false;
    }
    return (totalOps <= maxOperations);
}

int minSize(vector<int> &nums, int maxOperations)
{
    int left = 1;
    int right = *max_element(nums.begin(), nums.end());
    int ans = right;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (canAchieve(nums, maxOperations, mid))
        {
            ans = mid;
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }
    return ans;
}

int main()
{
    vector<int> nums = {9};
    int maxOperations = 2;
    cout << minSize(nums, maxOperations) << endl;
    vector<int> nums2 = {2, 4, 8, 2};
    int maxOperations2 = 4;
    cout << minSize(nums2, maxOperations2) << endl;
    return 0;
}