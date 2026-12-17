class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n=s.size();
        vector<int> f(26,-1),l(26,-1);
        for(int i=0;i<n;i++){
            if(f[s[i]-'a']==-1){
                f[s[i]-'a']=i;
            }
            l[s[i]-'a']=i;
        }
        vector<vector<int>> a(26,vector<int>(26,-1));
        for(int i=0;i<26;i++){
            for(int j=i;j<26;j++){
                int last=0;
                for(int k=i;k<=j;k++){
                    if(f[k]!=-1){
                        last++;
                    }
                }
                int start=0;
                int cnt=0;
               for(int k=0;k<n-1;k++){
                    if(s[k]-'a'>=i && s[k]-'a'<=j){
                    if(k==f[s[k]-'a']){
                            start++;
                            }
        if(k==l[s[k]-'a']){
            last--;
        }
    }

    if(last==start){
        a[i][j]=k;
        break;
    }
}
            }
        }
        vector<int> ans;
        for(int i=0;i<queries.size();i++){
            ans.push_back(a[queries[i][0]-'a'][queries[i][1]-'a']);
        }
        return ans;
    }
};