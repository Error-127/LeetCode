class Solution {
    int rec(int l,int r,int diff,vector<int>& nums, vector<vector<vector<int>>>& dp){
        if(l>r){
            if(diff==0) return 0;
            return -10000;
        }
        if(l==r){
            if(diff==0) return 1;
            return -10000;
        }
        if(dp[l][r][diff+1000]!=-1e9) return dp[l][r][diff+1000];
        int ans=0;
        ans=max({rec(l+1,r,diff,nums,dp),rec(l,r-1,diff,nums,dp),2+rec(l+1,r-1,diff+nums[l]-nums[r],nums,dp)});
        return dp[l][r][diff+1000]=ans;
    }
public:
    int longestMirrorSubsequence(vector<int>& nums) {
        int n=nums.size();
        vector<vector<vector<int>>> dp(n,vector<vector<int>>(n,vector<int>(20001,-1e9)));
        int diff=0;
        return rec(0,n-1,diff,nums,dp);
    }
};