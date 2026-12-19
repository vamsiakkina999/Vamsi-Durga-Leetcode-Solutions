class Solution {
public:
    bool isPalindrome(string s) {
        string ans;
        for(int i=0;i<s.length();i++){
            if(s[i]>='A' && s[i]<='Z'){
                ans+=s[i]+32;
            }
            else if(s[i]>='0' && s[i]<='9'){
                ans+=s[i];
            }
            else if(s[i]>='a' && s[i]<='z'){
                ans+=s[i];
            }

        }
        int l=ans.length();
        int p1=0,p2=l-1;
        string res=ans;
        while(p1<p2)
        {
            char t=res[p1];
            res[p1]=res[p2];
            res[p2]=t;
            p1++;
            p2--;
        }
       if(res==ans){
        return true;
       }
       else
       {
        return false;
       }
    }
};