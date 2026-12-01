class Solution {
public:
    int maxm = 0;
    
    int findShortestSubArray(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>mp;
        for(auto it:nums)
        {
            mp[it]++;
            if(mp[it]>maxm)
            {
                maxm=max(maxm,mp[it]);
            }
        }
        vector<int>v;
        for(auto it:mp)
        {
            if(it.second==maxm)
            {
                v.push_back(it.first);
            }
        }
        int minm = INT_MAX;
        for(auto it:v)
        {
            int i=0;
            int j=n-1;
            while(i<n && nums[i]!=it)i++;
            while(j>=0 && nums[j]!=it)j--;

            minm = min(minm,j-i+1);
        }
        return minm;
    }
};