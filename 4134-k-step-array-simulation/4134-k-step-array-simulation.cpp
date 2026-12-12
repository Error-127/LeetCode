class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int> ans=nums;
        for(int i=0;i<k;i++){
            for(int j=0;j<n;j++){
                if(j>0&&nums[j]>nums[j-1]){
                    ans[j]++;
                }
                if(j<n-1&&nums[j]<=nums[j+1]){
                    ans[j]--;
                }
                
            }
            nums=ans;
        }
        return nums;
    }
};