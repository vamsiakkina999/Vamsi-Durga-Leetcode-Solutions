int findMin(int* nums, int numsSize) {
    int l=0,h=numsSize-1,m;
    while(l<h)
    {
        m=(l+h)>>1;
        if(nums[m]>nums[h])
        {
            l=m+1;
        }
        else
        {
            h=m;
        }
    }
    return nums[l];
}