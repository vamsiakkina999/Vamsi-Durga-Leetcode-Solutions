int longestSubarray(int* nums, int numsSize) {
  if (numsSize < 3)
        return numsSize;

    int i, c = 2, maxLen = 2;

    for (i = 2; i < numsSize; i++) {
        if (nums[i] == nums[i - 1] + nums[i - 2]) {
            c++;             
        } else {
            c = 2;              
        }
        if (c > maxLen)
            maxLen = c;         
    }

    return maxLen;
}