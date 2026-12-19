class Solution {
public:
    int scoreOfString(string s) {
        int sum=0;
      int p1=0,p2=1;
      while(p1<=s.length()-2 && p2<=s.length()-1){
        sum+=abs(s[p1++]-s[p2++]);
      }
      return sum;
    }
};