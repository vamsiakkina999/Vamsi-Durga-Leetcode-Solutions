class Solution {
public:
    bool areOccurrencesEqual(string s) {
        vector<int> f(26);
        for(char c:s) f[c-'a']++;
        int x=0;
        for(int i:f){
            if(i){
                if(x==0) x=i;
                else if(x!=i) return false;
            }
        }
        return true;
    }
};