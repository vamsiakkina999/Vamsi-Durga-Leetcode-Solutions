class Solution {
public:
    int addDigits(int num) {
        int ans=num,s,r,t;
        while((ans/10)>0)
        {
            t=ans;
            s=0;
            while(t>0)
            {
                r=t%10;
                s+=r;
                t/=10;
            }
            ans=s;
        }
        return ans;
    }
};