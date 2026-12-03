class Solution {
    vector<int> topo(vector<vector<int>>& adj,vector<int>& indegree){
        queue<int> q;
        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int> ans;
        while(!q.empty()){
            int node=q.front();
            ans.push_back(node);
            q.pop();
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }
        return ans;
    }
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0;i<group.size();i++){
            if(group[i]==-1){
                group[i]=m;
                m++;
            }
        }
       vector<vector<int>> adje(n);
       vector<int> indegree(n,0);

       vector<vector<int>> adjg(m);
       vector<int> indegree1(m,0);
       set<pair<int,int>> st;
       for(int i=0;i<n;i++){
        for(auto it:beforeItems[i]){
            adje[it].push_back(i);
            indegree[i]++;
            if(group[i]!=group[it]){
        if(st.insert({group[it],group[i]}).second){
        adjg[group[it]].push_back(group[i]);
        indegree1[group[i]]++;
        }
}
        }
       }     
     vector<int> topo1=topo(adje,indegree);
     if(topo1.size()!=n){
            return {};
        }
      vector<int> topo2=topo(adjg,indegree1);
      if(topo2.size()!=m){
        return {};
      }
      vector<vector<int>> g(m);
      for(int i=0;i<topo1.size();i++){
        g[group[topo1[i]]].push_back(topo1[i]);
      }
      vector<int> ans;
      for(int i=0;i<topo2.size();i++){
    int grp=topo2[i];
    for(int j=0;j<g[grp].size();j++){
        ans.push_back(g[grp][j]);
    }
}
      return ans;
    }
};