class Solution {
    int parent(int x,map<int,int> &mpp){
        if(mpp[x]==x){
            return x;
        }
        return mpp[x]=parent(mpp[x],mpp);
    }
    void unio(int x,int y,map<int,int> &mpp){
        mpp[y]=x;
    }
public:
    int minOperations(vector<int>& nums) {
       int n=nums.size();
       map<int,int> mpp;
       for(int i=0;i<n;i++){
        mpp[nums[i]]=nums[i];
       }
       int i=0;
       int j=n-1;
       int ans=0;
       while(i<j){
        int p1=parent(nums[i],mpp);
        int p2=parent(nums[j],mpp);
        if(p1!=p2){
            unio(p1,p2,mpp);
            ans++;
        }
        i++;
        j--;
       }
       return ans;
    }
};