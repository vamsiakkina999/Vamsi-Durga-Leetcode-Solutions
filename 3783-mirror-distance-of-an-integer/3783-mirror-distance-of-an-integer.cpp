class Solution {
public:
    int mirrorDistance(int n) {
        int rev=0,r,t=n;
        while(t>0){
             r=t%10;
             rev=rev*10+r;
             t/=10;
        }
        return abs(rev-n);

    }
};