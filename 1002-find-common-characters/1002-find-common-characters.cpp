class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        vector<int>c(26,INT_MAX);
        for(string word:words){
             vector<int>freq(26,0);
             for(char c:word){
                freq[c-'a']++;
             }
             for(int i=0;i<26;i++){
                c[i]=min(c[i],freq[i]);
             }
        }
        vector<string>ans;
        for(int i=0;i<26;i++){
            while(c[i]>0){
                string s;
                s='a'+i;
                ans.push_back(s);
                c[i]--;
            }
        }
         return ans;
    }
};