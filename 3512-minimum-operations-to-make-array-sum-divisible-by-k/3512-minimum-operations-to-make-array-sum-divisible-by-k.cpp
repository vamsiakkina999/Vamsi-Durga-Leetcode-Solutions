class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int s=0;
        for(int x:nums){
            s+=x;
        }
        if(s<k){
            return s;
        }
        else
        {
            return s%k;
        }
    }
};