#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 0);

        //basecase
        dp[0] = nums[0];
        int maxSum = dp[0];

        for (int i = 1; i < n; i++) {
            dp[i] = max(nums[i], nums[i] + dp[i - 1]);
            maxSum = max(maxSum, dp[i]);
        }
        return maxSum;       
    }
    int solve (vector<int>& nums, int i) {
        //base case
        if (i == 0) {
            return nums[0];
        }
        if (i < 0) {
            return 0;
        }
        //choice 1: take the current element
        int take = nums[i] + solve(nums, i - 1);

        //choice 2: skip the current element
        int skip = solve(nums, i - 1);
    }
};