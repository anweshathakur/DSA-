// DP instict 
//base solution using recursion
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int fib(int n) {
        if (n == 0){
            return 0;
        }
        if (n == 1 ){
            return 1;
        }
        return (fib(n - 1) +  fib(n - 2));
    }
};

//time complexity of this solution is O(2^n) and space complexity is O(n) due to recursion stack

//optimized solution using memoization
class Solution {
public:
    int fib(int n) {
        vector<int> dp(n + 1, -1);
        return helper(n, dp);
    }
    
    int helper(int n, vector<int>& dp) {
        if (n == 0) {
            return 0;
        }
        if (n == 1) {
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
/**
 * create the dp array of size n+1 and initialize the base cases
 * iterate from 2 to n and fill the dp array using the relation dp[i] = dp[i-1] + dp[i-2]
 */
class Solution {
    public: 
    int fib(int n) {
        if (n == 0) {
            return 0;
        }
        vector<int> dp(n + 1, 0);
        dp[1] = 1;
        for (int i = 2; i <= n; i++) {
            dp[i] = dp[i - 1] + dp[i - 2];
        }
        return dp[n];
    }
};


//space optimized solution using tabulation
/*
*
 * create two variables prev1 and prev2 to store the previous two fibonacci numbers
 * iterate from 2 to n and update the values of prev1 and prev2 using the relation prev2 = prev1 + prev2 and prev1 = prev2 - prev1
 * return prev2 as the nth fibonacci number
 */
class Solution {
    
    public: 
    int fib(int n) {
        if (n == 0) {
            return 0;
        }
        int prev1 = 1, prev2 = 0;
        for (int i = 2; i <= n; i++) {
            int curr = prev1 + prev2;
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};