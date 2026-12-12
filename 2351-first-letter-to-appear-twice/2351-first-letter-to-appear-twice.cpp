class Solution {
public:
    char repeatedCharacter(string s) {
         vector<int> f(26);
        for(char c:s){
            f[c-'a']++;
            if(f[c-'a']==2) return c;
        }
        return 'a';
    }
};