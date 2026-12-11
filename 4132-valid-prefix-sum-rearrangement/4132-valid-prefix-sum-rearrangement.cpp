class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n=nums.size();
        long long sum=accumulate(nums.begin(),nums.end(),0LL);
        if(sum==k) return {};
       sort(nums.begin(),nums.end());
       long long sum1=0;
       for(int i=0;i<n-1;i++){
            sum1+=nums[i];
            if(sum1==k){
                if(nums[0]==nums[i]&&nums[i]==nums[n-1]){
                    return {};
                }
                else if(nums[i]!=nums[n-1]){
                    swap(nums[i],nums[n-1]);
                }
                else if(nums[0]!=nums[i]){
                    swap(nums[0],nums[n-1]);
                }
            }
       }
       return nums;
    }
};