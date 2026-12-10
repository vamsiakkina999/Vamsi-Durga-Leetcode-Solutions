class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
 unordered_map<int,vector<int>> mp;

        for(int i=0;i<nums.size();i++){
            mp[nums[i]].push_back(i);
        }

        int cnt=0;

        for(auto x:mp){
            vector<int> v=x.second;
            int n=v.size();

            for(int i=0;i<n;i++){
                for(int j=i+1;j<n;j++){
                    cnt++;
                }
            }
        }

        return cnt;
    }
};