class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int t=x,s=0,r;
        while(t>0)
        {
            r=t%10;
            s+=r;
            t/=10;
        }
        if(x%s==0)
        {
            return s;
        }
        else
        {
            return -1;
        }
    }
};