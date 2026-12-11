#include <bits/stdc++.h>
using namespace std;

// base approach with recursion 
class Solution {
public:
    int climbStairs(int n) {
        if (n == 0 || n == 1) {
            return 1 ;
        }
        int distinctWays = climbStairs(n - 1) + climbStairs(n - 2);

       return distinctWays; 
    }
};

//time complexity of this solution is O(2^n) and space complexity is O(n) due to recursion stack

//optimized solution using memoization
class Solution {
    public : 
    int climbStairs(int n) {
        vector<int> dp(n + 1, -1);
        return helper(n, dp);
    }
    int helper(int n, vector<int>& dp) {
        if (n == 0 || n == 1) {
            return 1;
        }
        if (dp[n] != -1) {
            return dp[n];
        }
        dp[n] = helper(n - 1, dp) + helper(n - 2, dp);
        return dp[n];
    }
};

//time complexity of this solution is O(n) and space complexity is O(n) due to recursion stack and dp array
//optimized solution using tabulation
class Solution {
    public: 
    int climbStairs(int n) {
        if (n == 0 || n == 1) {
            return 1;
        }
        vector<int> dp(n + 1, 0);
        dp[0] = 1;
        dp[1] = 1;
        for (int i = 2; i <= n; i++) {
            dp[i] = dp[i - 1] + dp[i - 2];
        }
        return dp[n];
    }
};

//space optimisation using two variables
class Solution {

    public: 
    int climbStairs(int n) {
        if (n == 0 || n == 1) {
            return 1;
        }
        int prev2 = 1;
        int prev1 = 1;
        for (int i = 2; i <= n; i++) {
            int curr = prev1 + prev2;
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};
