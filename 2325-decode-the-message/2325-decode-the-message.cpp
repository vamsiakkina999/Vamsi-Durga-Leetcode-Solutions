class Solution {
public:
    string decodeMessage(string key, string message) {
        int i=0;
        unordered_map<char,char>mp;
        for(char c:key){
            if(c==' ')continue;
            else {
                if(mp.find(c)==mp.end()){
                mp.insert({c,(char)('a'+i)});
                i++;
                }
            }
        }
        string ans="";
        for(char c:message){
            if(c==' '){
                ans+=' ';
            }
            else{
                ans+=mp[c];
            }
        }
        return ans;
    }
};