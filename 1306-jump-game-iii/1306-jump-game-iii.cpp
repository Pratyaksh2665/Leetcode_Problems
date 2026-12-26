class Solution {
public:
    bool check(vector<int>&arr,int start,int idx,vector<int>&vis,vector<int>&dp)
    {
        if(idx<0 || idx>=arr.size()) return false;
        if(arr[idx] == 0) return true;
        if(vis[idx]) return false;
        if(dp[idx]!=-1) return dp[idx];

        vis[idx]=1;
        bool  forward = check(arr,start,idx+arr[idx],vis,dp);
        bool  backward = check(arr,start,idx-arr[idx],vis,dp);
        vis[idx]=0;
        return dp[idx] = forward || backward;
    }
    bool canReach(vector<int>& arr, int start) {
        int n = arr.size();
        vector<int>vis(n,0);
        vector<int>dp(n,-1);
        return check(arr,start,start,vis,dp);
    }
};