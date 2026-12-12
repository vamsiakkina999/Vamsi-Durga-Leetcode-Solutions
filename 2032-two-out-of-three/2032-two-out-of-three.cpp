class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
          vector<int> cnt(101);
        unordered_set<int> a(nums1.begin(),nums1.end());
        unordered_set<int> b(nums2.begin(),nums2.end());
        unordered_set<int> c(nums3.begin(),nums3.end());
        for(int x:a) cnt[x]++;
        for(int x:b) cnt[x]++;
        for(int x:c) cnt[x]++;
        vector<int> ans;
        for(int i=1;i<=100;i++){
            if(cnt[i]>=2) ans.push_back(i);
        }
        return ans;
    }
};