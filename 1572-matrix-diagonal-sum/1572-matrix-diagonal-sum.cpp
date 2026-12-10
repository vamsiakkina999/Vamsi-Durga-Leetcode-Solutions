class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
          int r=mat.size();
        int sum=0;
        int c=mat[0].size();
        for(int i=0;i<r;i++){
           sum+=mat[i][i];
        }
        int m=r/2;

        for(int i=0;i<r;i++){
            if(r%2==1 && i==m){
                continue;
            }
            else
            {
                sum+=mat[i][(r-1)-i];
            }
        }
        return sum;
    }
};