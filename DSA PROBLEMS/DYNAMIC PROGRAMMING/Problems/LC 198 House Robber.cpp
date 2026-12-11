// recursive sol
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        return solve(nums, nums.size() - 1);
    }

    int solve(vector<int>& nums, int i) {
    // Base cases
    if (i < 0) {
        return 0;
    }
    if (i == 0) {
        return nums[0];
    }

    // Choice 1: Rob current house
    int take = nums[i] + solve(nums, i - 2);

    // Choice 2: Skip current house
    int skip = solve(nums, i - 1);

    // Return the optimal choice
    return max(take, skip);
        
    }
};

//memoization sol
class Solution {
    public:
    int rob(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        return solve(nums, nums.size() - 1, dp);
    }
    int solve(vector<int>& nums, int i, vector<int>& dp){
        // Base cases
        if (i < 0) {
            return 0;
        }
        if (i == 0) {
            return nums[0];
        }

        // Check if already computed
        if (dp[i] != -1) {
            return dp[i];
        }

        // Choice 1: Rob current house
        int take = nums[i] + solve(nums, i - 2, dp);

        // Choice 2: Skip current house
        int skip = solve(nums, i - 1, dp);

        // Store and return the optimal choice
        dp[i] = max(take, skip);
        return dp[i];
    }
};

// tabulation sol
class Solution {
    public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        if (n == 1) return nums[0];

        vector<int> dp(n, 0);
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);

        for (int i = 2; i < n; i++) {
            dp[i] = max(dp[i - 1], nums[i] + dp[i - 2]);
        }

        return dp[n - 1];
    }
};

//space optimization sol
class Solution {
    
    public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        if (n == 1) return nums[0];

        int prev2 = nums[0];
        int prev1 = max(nums[0], nums[1]);

        for (int i = 2; i < n; i++) {
            int current = max(prev1, nums[i] + prev2);
            prev2 = prev1;
            prev1 = current;
        }

        return prev1;
    }
};