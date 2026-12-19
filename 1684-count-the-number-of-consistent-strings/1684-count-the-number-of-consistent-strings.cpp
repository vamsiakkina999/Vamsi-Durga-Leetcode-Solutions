class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
           int freq[26]={0},count=0;
        for(char c:allowed)
            freq[c-'a']=1;
        for(string s:words){
            bool ok=true;
            for(char c:s){
                if(freq[c-'a']==0){
                    ok=false;
                    break;
                }
            }
            if(ok)
                count++;
        }
        return count;
    }
};