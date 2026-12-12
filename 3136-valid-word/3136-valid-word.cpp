class Solution {
public:
    bool isValid(string word) {
         if(word.size()<3) return false;
        bool v=false,c=false;
        string vow="aeiouAEIOU";
        for(char ch:word){
            if(!isalnum(ch)) return false;
            if(isalpha(ch)){
                if(vow.find(ch)!=string::npos) v=true;
                else c=true;
            }
        }
        return v&&c;
    }
};