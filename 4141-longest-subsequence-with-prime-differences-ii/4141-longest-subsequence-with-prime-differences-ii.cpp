class Solution {
    vector<long long> sieve;
    int rec(int i,int j,vector<int> &nums,vector<vector<int>> &dp){
        if(i==nums.size()) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int nontake=0;
        int take=0;
        nontake=rec(i+1,j,nums,dp);
        int diff=abs(nums[i]-nums[j]);
        if(sieve[diff]==0){
            take=1+rec(i+1,i,nums,dp);
        }
        return dp[i][j]=max(nontake,take);
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int maxi=0;
    for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        maxi=max(maxi,abs(nums[i]-nums[j]));
    }
    }
        sieve.assign(maxi+1,0);

if(maxi>=0) sieve[0]=1;
if(maxi>=1) sieve[1]=1;

for(long long i=2;i*i<=maxi;i++){
    if(sieve[i]==0){
        for(long long j=i*i;j<=maxi;j=j+i){
            sieve[j]=1;
        }
    }
}
        vector<vector<int>> dp(n,vector<int>(n,-1));
    int ans=0;
    for(int i=0;i<n;i++){
        ans=max(ans,rec(i,i,nums,dp));
    }
    return ans+1;

    }
};