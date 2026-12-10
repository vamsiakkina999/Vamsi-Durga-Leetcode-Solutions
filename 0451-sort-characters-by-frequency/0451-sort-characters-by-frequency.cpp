class Solution {
public:
    static bool cmp(pair<char,int>a,pair<char,int>b){
       return a.second>b.second;
    }
    string frequencySort(string s) {
        unordered_map<char,int>mp;
        for(char c:s){
            mp[c]++;
        }
        vector<pair<char,int>>v(mp.begin(),mp.end());
        string ans="";
        sort(v.begin(),v.end(),cmp);
        for(auto c:v){
            for(int x=0;x<c.second;x++){
                ans+=c.first;
            }
        }
        return ans;
    }
};