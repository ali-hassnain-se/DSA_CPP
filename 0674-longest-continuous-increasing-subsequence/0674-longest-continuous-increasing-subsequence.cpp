class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
// Optimized Approach, TC=O(N), SC=O(1)

        if(nums.empty()) {
            return 0;
        }

        int maxcnt=1, cnt=1;
        for(int i=1;i<nums.size();i++) {
            if(nums[i]>nums[i-1]) {
                cnt++;
            }
            else {
                cnt=1;
            }

            maxcnt=max(cnt, maxcnt);
        }

        return maxcnt;

/*
// Optimized Approach, using Sliding Window, TC=O(N), SC=O(1)

        int left=0;
        int maxcnt=1;

        for(int right=1;right<nums.size();right++) {

            if(nums[right-1]>=nums[right]) {
                left=right;
            }

            int len=right-left+1;

            maxcnt=max(maxcnt, len);
        }

    return maxcnt;
*/

/*
// Brute Force Approach, TC=O(N^2), SC=O(1)

        if(nums.empty())
        return 0;

        int maxcnt=0;
        for(int i=0;i<nums.size();i++) {
            int cnt=1;
            for(int j=i+1;j<nums.size();j++) {
                if(nums[j]>nums[j-1])
                cnt++;
                else
                break;
            }

            maxcnt=max(maxcnt, cnt);
        }

        return maxcnt;
*/
    }
};