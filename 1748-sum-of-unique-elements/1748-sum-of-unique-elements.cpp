class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int>mp;
        int s=0;
        for(int c:nums){
            mp[c]++;
        }
        for(int i=0;i<nums.size();i++){
            if(mp[nums[i]]==1){
                s+=nums[i];
            }
        }
        return s;
    }
};