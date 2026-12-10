class Solution {
public:
    int alternateDigitSum(int n) {
        int d=log10(n);
        int sum=0,c=1,t=n,f;
        while(t>0){
            f=t/((int)pow(10,d));
            if(c%2==1){
                sum=sum+f;
            }
            else
            {
                sum=sum+(-f);
            }
            t=t%((int)pow(10,d));
            d--;
            c++;
        }
        return sum;
    }
};