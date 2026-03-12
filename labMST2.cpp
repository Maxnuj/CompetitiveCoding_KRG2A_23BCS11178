#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int maxSumOfSquares(vector<int>& nums, int k) {
    vector<int> bit(32, 0);

    for (int x : nums) {
        for (int i = 0; i < 32; i++) {
            if (x & (1 << i))
                bit[i]++;
        }
    }

    long long ans = 0;

    while (k--) {
        long long val = 0;

        for (int i = 0; i < 32; i++) {
            if (bit[i]) {
                val |= (1LL << i);
                bit[i]--;
            }
        }

        ans = (ans + (val * val) % MOD) % MOD;
    }

    return ans;
}

int main() {
    vector<int> nums = {2,6,5,8};
    cout << maxSumOfSquares(nums,2) << endl;

    vector<int> nums2 = {4,5,4,7};
    cout << maxSumOfSquares(nums2,3) << endl;
}