#include<iostream>
#include<vector>
using namespace std;

// Brute Force Approach, TC=O(N^2), SC=O(1)
// bool divide(vector<int>& arr);

// Optimized Approach, using Prefix Sum, TC=O(N), SC=O(1)
bool check(vector<int>& arr);

int main()
{
    vector<int> arr={3, 4, -2, 5, 8, 20, -10, 8};

    /*
    // Brute Force Code

    if(divide(arr))
    cout<<"YES"<<endl;
    else
    cout<<"NO"<<endl;
    */

    // Optimized Approach Code
    if(check(arr))
    cout<<"YES"<<endl;
    else
    cout<<"NO"<<endl;

    return 0;
}

// Optimized Approach Function
bool check(vector<int>& arr) {
    if(arr.empty())
    return false;
    
    int n=arr.size(), totalSum=0;

    // calculating total Sum
    for(int i=0;i<n;i++)
    totalSum+=arr[i];

    int prefix=0;
    for(int i=0;i<n-1;i++) {
        prefix+=arr[i];
        int ans=totalSum-prefix;

        if(ans==prefix)
        return true;
    }

    return false;
}

/*
// Brute Force Approach Function

bool divide(vector<int>& arr) {
    int n=arr.size();

    for(int i=0;i<n-1;i++) {
        int sum1=0, sum2=0;

        for(int j=0;j<=i;j++)
        sum1+=arr[i];

        for(int j=i+1;j<n;j++)
        sum2+=arr[i];

        if(sum1==sum2)
        return true;
    }

    return false;
}
*/