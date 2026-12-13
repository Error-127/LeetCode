class Solution {
public:
    long long countConsistent(vector<int>& nums) {
        int n=nums.size();
        stack<pair<int,int>> st;
        vector<int> right(n,0);
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&st.top().first>=nums[i]){
                st.pop();
            }
            if(st.empty()){
                right[i]=n;
            }
            else{
                right[i]=st.top().second;
            }
            st.push({nums[i],i});
        }
        vector<int> left(n,0);
        stack<pair<int,int>> st1;
        for(int i=0;i<n;i++){
            while(!st1.empty()&&st1.top().first>nums[i]){
                st1.pop();
            }
            if(st1.empty()){
                left[i]=-1;
            }
            else{
                left[i]=st1.top().second;
            }
            st1.push({nums[i],i});
        }
        vector<int> l(n,-1);
        vector<int> r(n,n);
        vector<int> bit(31,-1);
        for(int i=0;i<n;i++){
            for(int j=0;j<31;j++){
                if(((nums[i]>>j)&1)==0){
                    bit[j]=i;
                }
                else{
                    l[i]=max(l[i],bit[j]);
                }
            }
        }
        bit.assign(31,n);
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<31;j++){
                if(((nums[i]>>j)&1)==0){
                    bit[j]=i;
                }
                else{
                    r[i]=min(r[i],bit[j]);
                }
            }
        }
        long long ans=0;
        for(int i=0;i<n;i++){
            int a=max(left[i]+1,l[i]+1);
            int b=min(right[i]-1,r[i]-1);
            ans+=(long)(i-a+1)*(long)(b-i+1);
        }
        return ans;
    }
};