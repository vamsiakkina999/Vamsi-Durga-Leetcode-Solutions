class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans="";
        for(string w:words){
        int s=0;
            for(char c:w){
                s+=weights[c-'a'];
            }
        int rem=s%26;
        ans+=('z'-rem);
        }
        return ans;

    }
};