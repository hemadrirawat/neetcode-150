class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        int max_ele = INT_MIN , start = 0 , j = 0;
        map<int,int>mp;
        vector<int>ans;
        for(int i=0;i<k;i++)
        {
            max_ele = max(max_ele,nums[i]);
            //mp[nums[i]]++;
        }
        ans.push_back(max_ele);
        

        for(int j=k;j<n;j++)
        {

           if(max_ele < nums[j])
           {
                max_ele = nums[j];
           }
           else if(max_ele == nums[start])
           {
              int iterator = start + 1;
              int max_len = INT_MIN;
              while(iterator <= j)
              {
                  max_len = max(max_len,nums[iterator]);
                  iterator++;
              }
              max_ele = max_len;
           }
           ans.push_back(max_ele);
           //mp[nums[start]]--;
           start++;            
        }
        return ans;
    }
};
