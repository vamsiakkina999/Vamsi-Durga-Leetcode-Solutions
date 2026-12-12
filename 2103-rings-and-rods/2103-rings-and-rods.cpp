class Solution {
public:
    int countPoints(string rings) {
          vector<int> rod(10);
        for(int i=0;i<rings.size();i+=2){
            char c=rings[i];
            int r=rings[i+1]-'0';
            if(c=='R') rod[r]|=1;
            else if(c=='G') rod[r]|=2;
            else rod[r]|=4;
        }
        int ans=0;
        for(int x:rod){
            if(x==7) ans++;
        }
        return ans;
    }
};