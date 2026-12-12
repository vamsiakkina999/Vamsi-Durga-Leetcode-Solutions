class Solution {
public:
    int maxDifference(string s) {
        vector<int> f(26);
        for(char c:s) f[c-'a']++;
        int odd=0,even=100;
        for(int x:f){
            if(x){
                if(x%2) odd=max(odd,x);
                else even=min(even,x);
            }
        }
        return odd-even;
    }
};