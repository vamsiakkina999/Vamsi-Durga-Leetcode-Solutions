class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mn=INT_MAX;
        int p=0;
        for(int i=0;i<prices.size();i++){
            mn=min(mn,prices[i]);
            p=max(p,prices[i]-mn);
        }
        return p;
    }
};