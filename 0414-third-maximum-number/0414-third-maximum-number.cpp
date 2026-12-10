class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int,greater<int>>s(nums.begin(),nums.end());
        int cnt=0;
        if(s.size()>=3){
            for(int x:s){
                if(cnt==2){
                   return x;
                }
                cnt++;
            }
        }
       if(s.size()<3){
        return *s.begin();
       }
        return 0;
    }
};