class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
         int ans=0;
        for(string &w:words){
            if(s.substr(0,w.size())==w) ans++;
        }
        return ans;
    }
};