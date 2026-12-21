#include<iostream>
#include<bits/stdc++.h>
using namespace std;

// GCD (Greatest Common Divisor)

// Brute Force Approach, TC=O(min(a,b))
// int solve(int &a, int &b);

// Optimized Approach, using Euclidean Algorithm, TC=O(log(min(a,b)))
int sol(int &a, int &b);

int main()
{
    int a, b;
    cout<<"Enter First Number: ";
    cin>>a;

    cout<<"Enter Second Number: ";
    cin>>b;

    // Brute Force
    // cout<<"GCD Is: "<<solve(a, b)<<endl;

    // Optimized Approach
    cout<<"GCD Is: "<<sol(a, b)<<endl;

    return 0;
}

// Optimized Approach Function
int sol(int &a, int &b) {
    while(b!=0) {
        int rem=a%b;
        a=b;
        b=rem;
    }

    return a;
    // we can also use only this to find GCD
    // return gcd(a, b);
}

/*
// Brute Force Approach Function
int solve(int &a, int &b) {
    int ans=1;
    for(int i=1;i<=min(a, b);i++) {
        if(a%i==0 && b%i==0) {
            ans=i;
        }
    }

    return ans;
}
*/