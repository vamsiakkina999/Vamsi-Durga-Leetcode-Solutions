class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> mt;
        sort(nums.begin(),nums.end());
        do{
            mt.push_back(nums);
        }while(next_permutation(nums.begin(),nums.end()));
    return mt;
    }
};