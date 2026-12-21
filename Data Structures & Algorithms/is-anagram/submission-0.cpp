class Solution {
public:
    bool isAnagram(string s, string t) {
        
        int n = s.length();
        int m = t.length();
        map<int,int>mp;
        for(int i=0;i<n;i++)
        {
            mp[s[i]]++;
        }
        for(int i=0;i<m;i++)
        {
            mp[t[i]]--;
        }
        for(auto x : mp)
        {
            if(x.second != 0)
            {
                return false;
            }
        }
        return true;
        
    }
};
