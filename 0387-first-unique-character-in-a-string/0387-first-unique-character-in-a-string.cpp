class Solution {
public:
    int firstUniqChar(string s) {

// Optimized Approach, using Frequency count, TC=O(N), SC=O(1)

       vector<int> freq(26, 0);

        // First traversal: Count frequencies
        for(int i=0;i<s.size();i++) {
            freq[s[i]-'a']++;
        }

        // Second traversal: Find first unique
        for(int i=0;i<s.size();i++) {

            if (freq[s[i]-'a']==1) {
                return i;
            }
        }

        return -1;

/*
// Brute Force Approach, TC=O(N^2), SC=O(1)

        for(int i=0;i<s.size();i++) {
            int count=0;
            for(int j=0;j<s.size();j++) {
                if(s[i]==s[j])
                count++;
            }

            if(count==1)
            return i;
        }

        return -1;
*/
    }
};