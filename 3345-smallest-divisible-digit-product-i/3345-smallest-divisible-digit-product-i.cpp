class Solution {
public:
    int smallestNumber(int n, int t) {
        int p=1;
        int r,x=n,res,ref;
        while(x<=100){
            int res=x;
            ref=x;
            while(ref>0){
            r=ref%10;
            p*=r;
            ref/=10;
            }
            if(p%t==0){
                return res;
            }
            x++;
            p=1;
        }
        return -1;
    }
};