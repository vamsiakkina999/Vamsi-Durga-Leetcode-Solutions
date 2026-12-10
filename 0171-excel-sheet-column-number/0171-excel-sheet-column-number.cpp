class Solution {
public:
    int titleToNumber(string columnTitle) {
        int ans=0;
        for(int i=0;i<columnTitle.size();i++){
            int val=(columnTitle[i]-'A'+1);
            int pos=columnTitle.size()-i-1;
            ans+=val*pow(26,pos);
        }
        return ans;
    }
};