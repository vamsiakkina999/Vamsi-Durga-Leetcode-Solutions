class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        vector<int>v(101,0);
        for(int i=0;i<nums.size();i++){
            v[nums[i]]++;
        }
        int c=0;
        for(int i=0;i<101;i++){
            if(v[i]==3){
                int f=-1,s=-1,t=-1;
                for(int j=0;j<nums.size();j++){
                    if(nums[j]==i){
                    if(f==-1){
                        f=j;
                    }
                        else if(s==-1){
                            s=j;
                        }
                        else if(t==-1){
                            t=j;
                        }
                        
                    }
                }
                if(s-f==t-s){
                    c++;
                }
            }
        }
    return c;
    }
};