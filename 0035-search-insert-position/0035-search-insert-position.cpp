class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n=nums.size();
        int ind=lower_bound(nums.begin(),nums.end(),target)-nums.begin();
        return ind;
    }
};