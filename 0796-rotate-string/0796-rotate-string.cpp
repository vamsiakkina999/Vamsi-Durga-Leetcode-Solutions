class Solution {
public:
    bool rotateString(string s, string goal) {
         if (s.length() != goal.length()) return false;
        if (s == goal) return true;
        int l=s.length();
        int n=s.length();
        while(l>0){
            string ans="";
            for(int i=1;i<n;i++){
                ans+=s[i];
            }
            for(int j=0;j<1;j++){
                ans+=s[j];
            }
            if(ans==goal)return true;
            l--;
            s=ans;
        }
        return false;
    }
};