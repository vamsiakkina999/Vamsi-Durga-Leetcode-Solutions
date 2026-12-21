/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* bestTower(int** towers, int towersSize, int* towersColSize, int* center, int centerSize, int radius, int* returnSize) {
    int bq=-1;
    int bx=-1,by=-1;
    for(int i=0;i<towersSize;i++){
        int x=towers[i][0];
        int y=towers[i][1];
        int q=towers[i][2];
        int d=abs(x-center[0])+abs(y-center[1]);
        if(d<=radius){
            if(q>bq || (q==bq && (x<bx || (x==bx && y<by)))){
                bq=q;
                bx=x;
                by=y;
            }
        }
    }
     int *result=(int*)malloc(2*sizeof(int));
    result[0]=bx;
    result[1]=by;
    *returnSize=2;
    return result;
}