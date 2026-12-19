class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        string s2=word;
        int c=0;
       for(string s1:patterns){
        if(s1.length()>word.length())
            continue;
         for(int i=0;i<=s2.length()-s1.length();i++){
        int j=0;
        while(j<s1.length() && s2[i+j]==s1[j]){
            j++;
        }
        if(j==s1.length()){
            c++;
            break;
        }
       }
       }
      return c;
    }
};