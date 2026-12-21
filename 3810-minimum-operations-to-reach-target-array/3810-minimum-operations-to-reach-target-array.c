int cmp(const void* a,const void* b){
    return (*(int*)a-*(int*)b);
}
int minOperations(int* nums, int numsSize, int* target, int targetSize) {
    int* arr=(int*)malloc(numsSize*sizeof(int));
    int k=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]!=target[i]){
            arr[k++]=nums[i];
        }
    }
    if(k==0){
        free(arr);
        return 0;
    }
    qsort(arr,k,sizeof(int),cmp);
    int o=1;
    for(int i=1;i<k;i++){
        if(arr[i]!=arr[i-1]){
            o++;
        }
    }
    free(arr);
    return o;
}