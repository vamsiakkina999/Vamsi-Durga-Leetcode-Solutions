class Solution {
public:
    int lengthOfLastWord(string s) {
        vector<int>v;
        int i=0;
        int l=0;
        while(i<s.length()){
            if(s[i]!=' '){
                l++;
            }
            else
            {
                if(l>0){
                v.push_back(l);
                l=0;
                }
            }
            i++;
        }
        if(l>0){
            v.push_back(l);
        }
        if(v.empty())return 0;
        return v[v.size()-1];
    }
};