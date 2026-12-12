class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int nod;
        int t,result=0;
        for(int i=0;i<nums.size();i++){
            t=nums[i];
            nod=0;
            while(t>0){
               nod++;
               t/=10; 
            }
            if(nod%2==0){
                result++;
            }
        }
        return result;
    }
};