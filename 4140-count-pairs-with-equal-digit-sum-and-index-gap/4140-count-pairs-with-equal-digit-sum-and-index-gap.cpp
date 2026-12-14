class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        map<int,int> mpp;
        long long ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int val=nums[i];
            int val1=0;
            while(val!=0){
                val1+=val%10;
                val=val/10;
            }
            nums[i]=val1;
        }
        for(int i=n-1;i>=0;i--){
            mpp[nums[i]]++;
            if(i-d>=0){
                ans+=mpp[nums[i-d]];
            }
        }
        return ans;
    }
};