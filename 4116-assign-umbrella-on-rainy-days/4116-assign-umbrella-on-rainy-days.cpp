class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n=rain.size();
        vector<string> a;
        int cnt=0;
        int cnt1=0;
        for(int i=0;i<n-1;i++){
            if(rain[i]==0){
                a.push_back("None");
            }
           else if(cnt==cnt1&&rain[i]==1&&rain[i+1]==1){
              a.push_back("Alice");
              cnt++;
            }
             else if(cnt<cnt1&&rain[i]==1&&rain[i+1]==1){
              a.push_back("Alice");
              cnt++;
            }
            else{
                a.push_back("Bob");
                cnt1++;
            }
        }
        if(rain[n-1]==0){
            a.push_back("None");
        }
        else{
            a.push_back("Bob");
        }
        return a;
    }
};