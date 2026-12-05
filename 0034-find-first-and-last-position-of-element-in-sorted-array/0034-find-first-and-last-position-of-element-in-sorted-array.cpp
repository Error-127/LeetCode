class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        int ind1=lower_bound(nums.begin(),nums.end(),target)-nums.begin();
        int ind2=upper_bound(nums.begin(),nums.end(),target)-nums.begin();
        if(ind1==n) return {-1,-1};
        if(nums[ind1]!=target) return {-1,-1};
        else{
            return {ind1,ind2-1};
        }
    }
};