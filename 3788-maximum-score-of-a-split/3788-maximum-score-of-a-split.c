long long maximumScore(int* nums, int numsSize) {
    long long sumMin[numsSize];
    sumMin[numsSize-1]=nums[numsSize-1];
    for(int i=numsSize-2;i>=0;i--)
    {
        sumMin[i]=(nums[i]<sumMin[i+1])?nums[i]:sumMin[i+1];
    }
    long long max=LLONG_MIN,pre=0,s;
    for(int i=0;i<numsSize-1;i++)
    {
        pre+=nums[i];
        s=pre-sumMin[i+1];
       if(s>max)
       {
           max=s;
       }
    }
    return max;
}