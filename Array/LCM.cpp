#include<iostream>
#include<numeric>
using namespace std;

// LCM (Least Common Multiple)

// Manual Method To Find LCM
long long findGCD(long long &a, long long &b);
long long findLCM(long long &a, long long &b);


int main()
{
    long long num1, num2;
    cout<<"Enter Two Numbers: ";
    cin>>num1>>num2;

    cout<<"LCM Is: "<<findLCM(num1, num2)<<endl;

/*
    // using Built-In Methods

    // Method A: (a / gcd(a, b)) * b using this formula
    long long lcm_using_gcd = (num1 / gcd(num1, num2)) * num2;
    cout << "LCM using built-in gcd(): " << lcm_using_gcd << endl;

    // Method B: Direct built-in lcm() function
    long long lcm_direct = lcm(num1, num2);
    cout << "LCM using built-in lcm(): " << lcm_direct << endl;
*/

    return 0;
}

// Manual Method Functions Code
long long findGCD(long long &a, long long &b) {
    // Finding GCD using Euclidean Algorithm

    while(b!=0) {
        int rem=a%b;
        a=b;
        b=rem;
    }

    return a;
}

long long findLCM(long long &a, long long &b) {
    if(a==0 || b==0)  return 0;

    return (a / findGCD(a, b) * b);
}