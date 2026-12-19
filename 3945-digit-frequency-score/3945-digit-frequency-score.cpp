class Solution {
public:
    int digitFrequencyScore(int n) {
        int t=n;
        int r;
        vector<int>v;
         while(t>0){
            r=t%10;
            v.push_back(r);
            t=t/10;
         }
         int l=v.size();
        map<int,int>mp;
        for(int i=0;i<l;i++){
            mp[v[i]]++;
        }
        int s=0;
        for(auto x : mp){
            s+=(x.first)*(x.second);
        }
        return s;
    }
};