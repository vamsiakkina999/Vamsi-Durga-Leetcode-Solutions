class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        unordered_set<int>s;
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            s.insert(i);
        }
       
      for(int i=0;i<nums.size();i++){
           if(s.find(nums[i])!=s.end()){
            s.erase(nums[i]);
           }
           else{
            ans.push_back(nums[i]);
            if(ans.size()==2){
                break;
            }
           }
      }
      return ans;
    }
};