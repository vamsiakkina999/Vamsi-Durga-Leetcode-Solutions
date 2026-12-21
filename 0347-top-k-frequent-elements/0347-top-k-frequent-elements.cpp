class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto it:nums)
        {
            mp[it]++;
        }
        vector<pair<int,int>>data;
        for(auto it:mp)
        {
            data.push_back({it.first,it.second});
        }
        sort(data.begin(),data.end(),[](pair<int,int>a,pair<int,int>b){
            return a.second>b.second;
        });
        vector<int>res;
        for(int i=0;i<k;i++)
        {
            res.push_back(data[i].first);
        }
        return res;
    }
};