#include <bits/stdc++.h>
using namespace std;

// recursive solution
class Solution {
    public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        return min(solve(n - 1, cost), solve(n - 2, cost));      
    }
    int solve(int i, vector<int>& cost) {
    // base cases
    if (i == 0) {
        return cost[0];
    }
    if (i== 1){
        return cost[1];
    }
    
    // recursive relation
    return cost[i] + min(solve(i - 1, cost), solve(i - 2, cost));
   
}
};


//tabulation solution
int minCostClimbingStairs(vector<int>& cost) {
    int n = cost.size();

    vector<int> dp(n, 0);

    // Initialize base cases
    dp[0] = cost[0];
    dp[1] = cost[1];

    // Iterate and fill dp
    for (int i = 2; i < n; i++) {
        dp[i] = cost[i] + min(dp[i - 1], dp[i - 2]);
    }

    // Return answer
    return min(dp[n - 1], dp[n - 2]);
}

//space optimization solution
class Solution {
    
    public: 
        int minCostClimbingStairs(vector<int>& cost) {
            int n = cost.size();
            vector<int> dp(n, 0);

            // Initialize base cases
            int prev1 = cost[0];
            int prev2 = cost[1];

            // Iterate and fill dp
            for (int i = 2; i < n; i++) {
                int current = cost[i] + min(prev1, prev2);
                prev1 = prev2;
                prev2 = current;
            }

            // Return answer
            return min(prev1, prev2);
        }
};