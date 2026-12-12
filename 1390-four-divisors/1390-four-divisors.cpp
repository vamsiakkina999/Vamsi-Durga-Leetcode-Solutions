class Solution {
public:
    int sumFourDivisors(vector<int>& nums) {
        int c,s,a=0;
        for(int i=0;i<nums.size();i++){
            c=0,s=0;
            for(int j=1;j*j<=nums[i];j++){
                if(nums[i]%j==0){
               int d1=j;
               int d2=nums[i]/j;
               if(d1==d2){
                c++;
                s+=d1;
               }
               else{
                c+=2;
                s+=d1+d2;
               }
               if(c>4)break;
                }
            }
              if(c==4){
                a+=s;
              }
        }
        return a;
    }
};