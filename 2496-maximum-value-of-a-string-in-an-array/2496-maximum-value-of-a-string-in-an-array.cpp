class Solution {
public:
    int maximumValue(vector<string>& strs) {
         int ans=0;
        for(string s:strs){
            bool num=true;
            for(char c:s){
                if(!isdigit(c)){
                    num=false;
                    break;
                }
            }
            if(num) ans=max(ans,stoi(s));
            else ans=max(ans,(int)s.size());
        }
        return ans;
    }
};