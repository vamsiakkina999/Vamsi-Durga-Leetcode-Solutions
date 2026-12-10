class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char>mp1;
        unordered_map<char,char>mp2;
        int i=0;
        bool flag=true;
        while(i<s.size()){
            if(mp1.find(s[i])==mp1.end() && mp2.find(t[i])==mp2.end()){
                mp1[s[i]]=t[i];
                mp2[t[i]]=s[i];
            }
            else{
                if(mp1[s[i]]!=t[i] || mp2[t[i]]!=s[i]){
                    return false;
                }
            }

            i++;
        }
        return true;
    }
};