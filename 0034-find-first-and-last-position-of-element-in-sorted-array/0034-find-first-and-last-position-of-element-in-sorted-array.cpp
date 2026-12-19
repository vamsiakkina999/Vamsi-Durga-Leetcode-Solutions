class Solution {
public:
    int firstOccur(vector<int>&nums,int target){
        int ans=-1;
        int first=0;
        int last=nums.size()-1;
        int mid;
        while(first<=last){
            mid = first + (last - first)/2;
            if(nums[mid]==target){
                ans=mid;
                last=mid-1;
            }
            else if(nums[mid]<target){
                first=mid+1;
            }
            else
            {
                last=mid-1;
            }
        }
        return ans;
    }
     int lastOccur(vector<int>&nums,int target){
        int ans=-1;
        int first=0;
        int last=nums.size()-1;
        int mid;
        while(first<=last){
            mid = first + (last - first)/2;
            if(nums[mid]==target){
                ans=mid;
                first=mid+1;
            }
            else if(nums[mid]<target){
                first=mid+1;
            }
            else
            {
                last=mid-1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        return {firstOccur(nums,target),lastOccur(nums,target)};
    }
};