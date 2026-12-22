class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<int,int> mpp;
        for(int i=0;i<word.size();i++){
            mpp[word[i]]++;
        }
        int ans=0;
        for(int i=0;i<chars.size();i++){
            if(mpp.find(chars[i])!=mpp.end()){
                ans+=min(mpp[chars[i]],limits[i]);
            }
        }
        return ans;
    }
};