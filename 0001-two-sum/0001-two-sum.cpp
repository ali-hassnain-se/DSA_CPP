class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {

//  Optimized Approach, Using Hash Map, TC=O(N), SC=O(N)

    unordered_map<int, int> mp;

    for(int i=0;i<arr.size();i++) {
        int complement=target-arr[i];

        if(mp.find(complement) != mp.end())
        return {mp[complement], i};

        mp[arr[i]]=i;
    }

    return {};

/*
Better than Brute Force Approach (Using Binary Search), TC=O(NlogN) 

    sort(arr.begin(), arr.end());

    int n=arr.size();

    for(int i=0;i<n-1;i++) {
        int ans=target-arr[i];

        int st=i+1, end=n-1, mid;

        while(st<=end) {
            mid=st+(end-st)/2;

            if(arr[mid]==ans)
            return {i, mid};

            else if(arr[mid]<ans)
            st=mid+1;

            else
            end=mid-1;
        }
    }

     return {};
*/

/*
Brute Force Approach, Time Complexity=O(N^2), SC=O(1)

        int n=arr.size();

        for(int i=0;i<n-1;i++) {
            for(int j=i+1;j<n;j++) {
                if(arr[i]+arr[j]==target)
                return {i, j};
            }
        }

        return {};
*/

    }
};