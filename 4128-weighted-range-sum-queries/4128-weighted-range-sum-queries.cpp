
class Solution {
    vector<long long> tree;
    vector<long long> tree1;
    void build(int i,int l,int r,vector<int>& nums){
        if(l==r){
            tree[i]=nums[l];
            return;
        }
        int mid=(l+r)/2;
        build(2*i+1,l,mid,nums);
        build(2*i+2,mid+1,r,nums);
        tree[i]=tree[2*i+1]+tree[2*i+2];
    }
    void build1(int i,int l,int r,vector<int>& nums){
        if(l==r){
            tree1[i]=1LL*l*nums[l];
            return;
        }
        int mid=(l+r)/2;
        build1(2*i+1,l,mid,nums);
        build1(2*i+2,mid+1,r,nums);
        tree1[i]=tree1[2*i+1]+tree1[2*i+2];
    }
    void update(int i,int l,int r,int ind,int val){
        if(l==r){
            tree[i]=val;
            tree1[i]=1LL*l*val;
            return;
        }
        int mid=(l+r)/2;
        if(ind<=mid){
            update(2*i+1,l,mid,ind,val);
        }
        else{
            update(2*i+2,mid+1,r,ind,val);
        }

        tree[i]=tree[2*i+1]+tree[2*i+2];
        tree1[i]=tree1[2*i+1]+tree1[2*i+2];
    }
    long long query(int ind,int i,int j,int l,int r){
        if(l>=i && r<=j){
            return tree[ind];
        }
        if(r<i || l>j) return 0;
        int mid=(l+r)/2;
        long long left=query(2*ind+1,i,j,l,mid);
        long long right=query(2*ind+2,i,j,mid+1,r);
        return left+right;
    }
    long long query1(int ind,int i,int j,int l,int r){
        if(l>=i && r<=j){
            return tree1[ind];
        }
        if(r<i || l>j) return 0;
        int mid=(l+r)/2;
        long long left=query1(2*ind+1,i,j,l,mid);
        long long right=query1(2*ind+2,i,j,mid+1,r);
        return left+right;
    }

public:
    vector<long long> rangeWeightedSum(vector<int>& nums, vector<vector<int>>& queries) {
        int n=nums.size();
        tree.assign(4*n,0);
        tree1.assign(4*n,0);
        build(0,0,n-1,nums);
        build1(0,0,n-1,nums);
        vector<long long> ans;
        for(int i=0;i<queries.size();i++){
            if(queries[i][0]==1){
                update(0,0,n-1,queries[i][1],queries[i][2]);
            }
            else{
                long long val=query1(0,queries[i][1],queries[i][2],0,n-1)
                -(1LL*(queries[i][1]-1)*query(0,queries[i][1],queries[i][2],0,n-1));

                ans.push_back(val);
            }
        }
        return ans;
    }
};
