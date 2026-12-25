class Solution {
public:
    bool f(int ind, bool &res, vector<int>&nums, int sum, int tsum, int n,vector<vector<int>>& dp) {
        if (res==true) return true;
        if (sum== tsum/2) {res= true; return true;}
        if (ind==nums.size()|| sum>tsum/2) return false;
        if(dp[ind][sum]!=-1) return dp[ind][sum];
        return dp[ind][sum]= f(ind+1,res,nums,sum+nums[ind],tsum,n,dp) ||
                            f(ind+1,res,nums,sum,tsum,n,dp);
    }
    bool canPartition(vector<int>& nums) {
        int tsum=0;
        int n=nums.size();
        for(int i=0;i<n;i++) tsum+=nums[i];
        if (tsum%2!=0) return false;
        bool res=false;
        vector<vector<int>> dp(n,vector<int>(tsum/2+1,-1));
        f(0,res,nums,0,tsum,n,dp);
        return res;
    }
};