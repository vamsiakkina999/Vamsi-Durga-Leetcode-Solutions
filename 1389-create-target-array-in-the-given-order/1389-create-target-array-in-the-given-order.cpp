class Solution {
public:
    vector<int> createTargetArray(vector<int>& nums, vector<int>& index) {
        vector<int>ans(nums.size(),0);
        int size=0;
        for(int i=0;i<nums.size();i++){
            for(int j=size;j>index[i];j--){
                ans[j]=ans[j-1];
            }
            ans[index[i]]=nums[i];
            size++;
        }
        return ans;
    }
};