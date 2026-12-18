class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n=nums.size();
       long long ans=nums[0]+nums[n-1];
       long long fan=ans;
       int mini=1e9;
       int cnt=0;
       int maxi=-1e9;
       for(int i=1;i<n-1;i++){
        if(nums[i]<0){
            ans+=nums[i];
            maxi=max(maxi,nums[i]);
            cnt++;
        }
        else{
            mini=min(mini,nums[i]);
        }
       }
       if(cnt%2==1){
            if(mini!=1e9){
                fan=min(fan,ans-maxi);
                ans+=mini;
                
            }
            else{
                ans-=maxi;
            }
       }

       return min(ans,fan);
    }
};