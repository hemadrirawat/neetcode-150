class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string,vector<string>>mp;

        int n = strs.size();
        for(int i = 0;i<n;i++)
        {
            string start = strs[i];
            sort(start.begin(),start.end());
            mp[start].push_back(strs[i]);
        }
        vector<vector<string>>ans;
        for(auto x : mp)
        {
            //vector<string>res;
            ans.push_back(x.second);
        }
        return ans;
    }
};
