class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
           int ans=0;
        for(int i=0;i<sentences.size();i++){
            int c=1;
            for(char j:sentences[i]){
                if(j==' '){
                    c++;
                }
            }
            ans=max(ans,c);
        }
        return ans;
    }
};