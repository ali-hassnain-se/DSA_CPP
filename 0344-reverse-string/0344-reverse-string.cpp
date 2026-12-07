class Solution {
public:
    void reverseString(vector<char>& s) {

        int st=0, end=s.size()-1;
        while(st<end) {
            swap(s[st], s[end]);

            st++;
            end--;
        }

/*
// using Stack, TC=O(N), SC=O(N)

        stack<char> st;

        for(int i=0;i<s.size();i++)
        st.push(s[i]);

        int i=0;
        while(!st.empty()) {
            s[i]=st.top();
            i++;
            st.pop();
        }
*/
    }
};