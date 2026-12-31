class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n=nums.size();
        vector<int> prfx(n,nums[0]);
        for(int i=1;i<n;i++) prfx[i]=prfx[i-1]+nums[i];

        vector<int> cnt(n+1,0); // cnt[s] =times prefix sum s was seen
        cnt[0]=1;
        int res=0;
        for(int i=0;i<n;i++) {
            if (prfx[i]>=goal) res+=cnt[prfx[i]-goal];
            cnt[prfx[i]]++;
        }
        return res;
    }
};