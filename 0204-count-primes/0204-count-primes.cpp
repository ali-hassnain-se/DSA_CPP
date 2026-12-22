class Solution {
public:
// Brute Force Approach Function
    // bool isPrime(int num) {
    //     if(num<=1)  return false;

    //     for(int i=2;i*i<=num;i++) {
    //         if(num%i==0)  return false;
    //     }

    //     return true;
    // }

    int countPrimes(int n) {
// Optimized Approach, using Sieve of Eratosthenes, TC=O(n log(log n)), SC=O(n)

        vector<bool> isPrime(n+1, true);

        int ans=0;
        for(int i=2;i<n;i++) {
            if(isPrime[i]) {
                ans++;

                for(int j=i*2;j<n;j+=i) {
                    isPrime[j]=false;
                }
            }
        }

        return ans;

    /*
        // Brute Force Approach

        int ans=0;
        for(int i=2;i<n;i++) {
            if(isPrime(i))  ans++;
        }

        return ans;
    */
    }
};