class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int i = 0 , j = 0 , max_len = 0 , start=0;
        vector<int>freq(256, 0);
        while(j<n)
        {
            freq[s[j]]++;
            while(freq[s[j]]>1)
            {
                freq[s[start]]--;
                start++;
            }
            max_len = max(max_len, j - start + 1);
            j++;
        }
        return max_len;
    }
};
