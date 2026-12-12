class Solution {
public:
    int vowelStrings(vector<string>& words, int left, int right) {
        string v="aeiou";
        int ans=0;
        for(int i=left;i<=right;i++){
            string s=words[i];
            if(v.find(s.front())!=string::npos && v.find(s.back())!=string::npos) ans++;
        }
        return ans;
    }
};