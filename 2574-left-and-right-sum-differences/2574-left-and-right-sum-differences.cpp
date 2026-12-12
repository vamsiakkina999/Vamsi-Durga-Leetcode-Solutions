class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector<int>leftSum(nums.size(),0);
        vector<int>rightSum(nums.size(),0);
        vector<int>ans(nums.size(),0);
        leftSum[0]=0;
        rightSum[nums.size()-1]=0;
        for(int i=1;i<nums.size();i++){
            leftSum[i]=leftSum[i-1]+nums[i-1];
        }
        for(int i=nums.size()-2;i>=0;i--){
            rightSum[i]=rightSum[i+1]+nums[i+1];
        }
        for(int i=0;i<nums.size();i++){
            ans[i]=abs(leftSum[i]-rightSum[i]);
        }
        return ans;
    }
};