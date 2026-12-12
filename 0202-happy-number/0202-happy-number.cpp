class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int>st;
        int sum;
        while(n!=1 && st.find(n)==st.end()){
            st.insert(n);
            sum=0;
            while(n>0){
                int r=n%10;
                sum+=r*r;
                n/=10;
            }
            n=sum;
        }
        return n==1;
    }
};