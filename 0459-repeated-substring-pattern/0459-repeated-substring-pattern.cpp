class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n=s.size();
        bool ans=false;
        for( int len = 1 ; len <= n/2 ; len++ ){
            if(n%len!=0)continue;
            string temp="";
            string sub=s.substr(0,len);
            int i=n/len;
            while(i--){
                temp+=sub;
            }
            if(temp==s){
                ans=true;
                break;
            }
        }
        return ans;
    }
};