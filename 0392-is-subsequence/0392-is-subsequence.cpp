class Solution {
public:
    bool isSubsequence(string s, string t) {
         int p1=s.length();
         int p2=t.length();
         int t1=0,t2=0;
         while(t1<p1 && t2<p2)
         {
            if(s[t1]==t[t2]){
                t1++;
            }
            t2++;
         }
         if(t1==p1){
            return true;
         }
         else return false;
    }
};