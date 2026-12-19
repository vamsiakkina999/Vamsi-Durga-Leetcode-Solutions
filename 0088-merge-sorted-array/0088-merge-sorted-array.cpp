class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int>v;
        int p1=0;
        int p2=0;
        while(p1<(nums1.size()-nums2.size()) && p2<nums2.size()){
            if(nums1[p1]<nums2[p2]){
                v.push_back(nums1[p1]);
                p1++;
            }
            else
            {
                v.push_back(nums2[p2]);
                p2++;
            }
        }
            while(p1<(nums1.size()-nums2.size())){
                v.push_back(nums1[p1]);
                p1++;
            }
             while(p2<nums2.size()){
                v.push_back(nums2[p2]);
                p2++;
            }
            for(int i=0;i<v.size();i++){
                nums1[i]=v[i];
            }
        }
    
};