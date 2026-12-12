class Solution {
public:
   bool isDivide(int x){
       int t=x,r;
       while(t){
        r=t%10;
        if(r==0 || x%r!=0){
            return false;
        }
        t/=10;
       }
       return true;
   }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int>ans;
        for(int i=left;i<=right;i++){
            if(isDivide(i)){
                 ans.push_back(i);
            }
        }
        return ans;
    }
};