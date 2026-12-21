class Solution {
public:
    int findGCD(vector<int>& nums) {
// using Euclidean Algorithm, TC=O(n+log(min(a, b))), SC=O(1)

// it finds the max and min element in array
        auto result=minmax_element(nums.begin(), nums.end());

// first=minimum, second=maximum
        int a=*result.first;
        int b=*result.second;

        // actual algorithm to find GCD
        // Euclidean Algorithm

        while(b!=0) {
            int rem=a%b;
            a=b;
            b=rem;
        }

        return a;
        // we can also use only this built in function
        // return gcd(*result.first, *result.second);
    }
};