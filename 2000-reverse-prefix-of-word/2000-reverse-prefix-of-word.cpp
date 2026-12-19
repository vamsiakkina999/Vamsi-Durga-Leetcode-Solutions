class Solution {
public:
    string reversePrefix(string word, char ch) {
        int p1=0,p2;
        if(word.find(ch)!=string::npos){
            p2=word.find(ch);
            while(p1<p2){
               char t= word[p1];
               word[p1]=word[p2];
               word[p2]=t;
               p1++;
               p2--;
            }
            return word;
    }
    return word;
    }
};