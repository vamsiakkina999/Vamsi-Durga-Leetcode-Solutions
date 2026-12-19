class Solution {
public:
    string reverseStr(string s, int k) {
             int size=s.size();
        int p1=0;
        
        while(size>=k){
            int start=p1;
            int p2=p1+k-1;
            
            while(p1<p2){
                swap(s[p1],s[p2]);
                p1++;
                p2--;
            }
            
            p1=start+2*k;
            size-=2*k;
        }
        
        if(size>0){
            p1=s.size()-size;
            int p2=s.size()-1;
            
            while(p1<p2){
                swap(s[p1],s[p2]);
                p1++;
                p2--;
            }
        }
        
        return s;
    }
};