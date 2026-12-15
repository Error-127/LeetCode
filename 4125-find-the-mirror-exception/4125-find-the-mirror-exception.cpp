class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        map<int,int> mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        for(int i=0;i<n;i++){
            int val=nums[i];
            int val1=0;
            while(val!=0){
                val1=val1*10;
                val1=val1+val%10;
                val=val/10;
            }
            if(mpp.find(val1)==mpp.end()) return nums[i];
        }
        return -1;    
    }

};