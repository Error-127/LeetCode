class Solution {
public:
    string decryptMessage(string s) {
        int n=s.size();
        string ans="";
        string a="";
        string d="";
        for(int i=0;i<n;i++){
            if(s[i]=='#'){
                continue;
            }
           else if(s[i]>='a'&&s[i]<='z'){
                a.push_back(s[i]);
            }
            else if(s[i]>='0'&&s[i]<='9'){
                d.push_back(s[i]);
            }
            else{
                int val=(stoi(d))%26;
                for(int j=0;j<a.size();j++){
                    char ch=(((a[j]-'a')+26-val)%26)+'a';
                    ans.push_back(ch);

                }
                ans+=" ";
                a="";
                d="";
            }
        }
         int val=(stoi(d))%26;
         for(int j=0;j<a.size();j++){
            char ch=(((a[j]-'a')+26-val)%26)+'a';
            ans.push_back(ch);
        }
        return ans;
    }
};