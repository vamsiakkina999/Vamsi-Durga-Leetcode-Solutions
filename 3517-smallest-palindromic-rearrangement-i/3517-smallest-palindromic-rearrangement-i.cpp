class Solution {
public:
    string smallestPalindrome(string s) {
        string left="";
        char middle='\0';
        int freq[26]={0};
        for(char i:s){
            freq[i-'a']++;
        }
        for(int i=0;i<26;i++){
            if(freq[i]%2==1){
                middle=char(i+'a');
            }
            left+=string(freq[i]/2,char(i+'a'));
        }
        string right=left;
        reverse(right.begin(),right.end());
        return left+((middle=='\0')?"":string(1,middle))+right;
    }
};