class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int nc=0,pc=0;
        for(int c:nums){
            if(c<0 ){
                nc++;
            }
            if(c>0)
            {
                pc++;
            }
        }
        return max(nc,pc);
    }
};