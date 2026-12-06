class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            int mini=nums[i];
            cnt++;
            int a=nums[i];
            for(int j=i+1;j<n;j++){
               a=a&nums[j];
               mini=min(mini,nums[j]);
               if(a==mini) cnt++;
               
            }
        }
        return cnt;
    }
};