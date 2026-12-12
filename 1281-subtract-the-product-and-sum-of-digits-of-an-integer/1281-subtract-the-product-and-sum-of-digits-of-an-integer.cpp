class Solution {
public:
    int subtractProductAndSum(int n) {
        int p=1,s=0,r,t;
        t=n;
        while(t>0){
            r=t%10;
            s+=r;
            p*=r;
            t/=10;
        }
        return (p-s);
    }
};