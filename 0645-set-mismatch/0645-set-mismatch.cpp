class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
         unordered_map<int,int>mp;
        unordered_set<int>s(nums.begin(),nums.end());
        int a1,a2;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
            if(mp[nums[i]]>1){
                a1=nums[i];
                break;
            }
        }
        for(int i=1;i<=nums.size();i++){
            if(s.find(i)==s.end()){
                a2=i;
                break;
            }
        }
        return {a1,a2};
    }
};