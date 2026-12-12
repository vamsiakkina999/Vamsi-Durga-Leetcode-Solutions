class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]].push_back(i);
        }
        int c=0;
        for(auto  &p:mp){
            vector<int>v=p.second;
            if(v.size()>=3){
                int s=0;
                for(int i=1;i<v.size()-1;i++){
                    if((v[i]-v[i-1])==(v[i+1]-v[i])){
                        s++;
                    }
                }
                if(s==v.size()-2){
                    c++;
                }
            }
        }
        return c;
    }
};