class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int j=0;
        long long ans=0;
        while(j<n){
            while(j<n&&nums[i]==nums[j]){
                j++;
            }
            int t=j-i;
            ans+=(1LL*t*(t+1))/2;
            i=j;
        }
        return ans;
    }
};