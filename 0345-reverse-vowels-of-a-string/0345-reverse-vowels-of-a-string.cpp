class Solution {
public:
    string reverseVowels(string s) {
        string vowels="aeiouAEIOU";
        int f=0;
        int l=s.length()-1;
        while(f<l){
            if(vowels.find(s[f])!=string::npos &&  vowels.find(s[l])!=string::npos){
                 swap(s[f],s[l]);
                 f++;
                 l--;
            }
            else if( vowels.find(s[f])!=string::npos && vowels.find(s[l])==string::npos)
            {
                l--;
            }
            else if(vowels.find(s[f])==string::npos &&  vowels.find(s[l])!=string::npos){
                f++;
            }
            else{
                f++;
                l--;
            }
        }
        return s;
    }
};