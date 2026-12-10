class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        vector<string>ref;
        for(int i=0;i<paragraph.length();i++){
            string sub="";
            while(i<paragraph.length() && isalpha(paragraph[i])){
                sub+=tolower(paragraph[i]);
                i++;
            }
            if(sub!=""){
                ref.push_back(sub);
            }
        }
        unordered_map<string,int>mp;
        for(int i=0;i<ref.size();i++){
            if(find(banned.begin(),banned.end(),ref[i])==banned.end()){
                mp[ref[i]]++;
            }
        }
        int high=INT_MIN;
        string ans;
        for(auto c:mp){
            if(c.second>high){
                high=c.second;
                ans=c.first;
            }
        }
        return ans;
    }
};