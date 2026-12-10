class Solution {
public:
    int strStr(string haystack, string needle) {
        int l=0;
        int p1=0,p2=0;
        while(p1<haystack.length()&&p2<needle.length()){
            if(needle[p2]==haystack[p1]){
                
                p2++;
                p1++;
            }
            else
              {
                l++;
                p1=l;
                p2=0;
              }
        }
        if(p2==needle.length()){
            return l;
        }
        else
        {
            return -1;
        }
    }
};