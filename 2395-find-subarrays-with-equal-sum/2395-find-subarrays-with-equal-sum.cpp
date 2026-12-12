class Solution {
public:
    bool findSubarrays(vector<int>& nums) {
        unordered_set<int>st;
        int sum;
        for(int i=1;i<nums.size();i++){
            sum=nums[i]+nums[i-1];
            if(st.find(sum)!=st.end()){
                return true;
            }
            st.insert(sum);
        }
        return false;
    }
};