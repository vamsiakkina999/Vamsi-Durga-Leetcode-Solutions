class Solution {
public:
    int monotoneIncreasingDigits(int n) {
        if(n==0)return 0;
        vector<int>v;
        int nod=log10(n)+1;
        int t=n;
        while(nod>0){
            int div=pow(10,nod-1);
            v.push_back(t/div);
            t=t%div;
            nod--;
        }
        int mark=v.size();
        for(int i=v.size()-1;i>0;i--){
            if(v[i-1]>v[i]){
                v[i-1]--;
                mark=i;
            }   
        }
        for(int i=mark;i<v.size();i++){
             v[i]=9;
        }
        int ans=0;
        for(int i=0;i<v.size();i++){
            ans=ans*10+v[i];
        }
        return ans;
    }
};