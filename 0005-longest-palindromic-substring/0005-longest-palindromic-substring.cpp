class Solution {
public:
    string longestPalindrome(string s) {
      int p1,p2;
         int n=s.length();
         int ans=INT_MIN;
         int st,end;
         for(int i=0;i<n;i++){
            p1=i;
            p2=i;
         while(p1>=0 && p2<n && s[p1]==s[p2]){
            if((p2-p1+1)>ans){
                ans=p2-p1+1;
                st=p1;
                end=p2;
            }
            p1--;
            p2++;
         }
         p1=i,p2=i+1;
         while(p1>=0 && p2<n && s[p1]==s[p2]){
            if((p2-p1+1)>ans){
                ans=p2-p1+1;
                st=p1;
                end=p2;
            }
            p1--;
            p2++;
         }
         }
         string res="";
         for(int i=st;i<=end;i++){
            res+=s[i];
         }
         return res; 
    }
};