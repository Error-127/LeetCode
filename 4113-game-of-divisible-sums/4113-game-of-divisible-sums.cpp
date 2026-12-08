class Solution {
    long long rec(int i,vector<int>& nums,vector<long long>& dp){
        int n=nums.size();
        if(i>=n) return 0;
        if(dp[i]!=-1e9) return dp[i];
        int one=nums[i];
        long long sum1=0;
        long long sum2=0;
        if(i<n){
            if(one%3==0){
                sum1+=one-rec(i+1,nums,dp);
            }
            else{
                sum1+=one+rec(i+1,nums,dp);
            }
        }
        if(i+1<n){
            int two=nums[i]+nums[i+1];
            if(two%3==0){
                sum2+=two-rec(i+2,nums,dp);
            }
            else{
                sum2+=two+rec(i+2,nums,dp);
            }
        }
        return dp[i]=max(sum1,sum2);
    }
public:
    long long maxDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> dp(n,-1e9);
        return rec(0,nums,dp);
    }
};