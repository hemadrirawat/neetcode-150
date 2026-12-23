class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>pref(nums.size());
        vector<int>suff(nums.size());
        int n = nums.size();
        pref[0] = 1;
        suff[n-1]= 1;
        for(int i=1;i<n;i++)
        {
            pref[i] = nums[i-1]*pref[i-1];
            suff[n-1-i] = nums[n-i]*suff[n-i];
        }
        vector<int>ans;
        for(int i=0;i<n;i++)
        {
            ans.push_back(pref[i]*suff[i]);
        }
        return ans;
    }
};