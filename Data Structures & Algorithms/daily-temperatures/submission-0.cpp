class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int>ans;
        int n = temperatures.size();
        stack<int>st;
        st.push(n-1);
        ans.push_back(0);
        for(int i=n-2;i>=0;i--)
        {
            while(!st.empty() && temperatures[i]>=temperatures[st.top()])
            {
                st.pop();
            }
            if(st.empty())
            {
                ans.push_back(0);
            }
            else
            {
                ans.push_back(st.top()-i);
            }
            st.push(i);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
