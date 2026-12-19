class Solution {
public:
    int reverseDegree(string s) {
        int x=1;
        int ans=0;
        for(char c:s){
           ans+=x*(26-(c-'a'));
           x++;
        }
        return ans;
    }
};