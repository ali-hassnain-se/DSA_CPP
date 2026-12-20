class Solution {
public:

    int fibon(int n, vector<int>& dp) {
        // base case
        if(n<=1)   return n;

        // already calculated result (fibonacci number)
        if(dp[n]!=-1)  return dp[n];

        return dp[n]=fibon(n-1, dp)+fibon(n-2, dp);
    }

    int fib(int n) {
// Optimized Approach, using Dynamic Programming, TC+O(N), SC=O(N)
        
        vector<int> dp(n+1, -1);

        return fibon(n, dp);
        
    /*
        // Brute Force Approach, using Recursion, TC=O(2^n), SC=O(1)

        if(n<=1)  return n;

        return fib(n-1)+fib(n-2);
    */
    }
};