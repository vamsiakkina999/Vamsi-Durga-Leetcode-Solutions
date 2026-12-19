class Solution {
public:
    string clearDigits(string s) {
           int n=s.length();
           stack<char>st;
           string ans="";
           int i=0;
           while(s[i]!='\0'){
               if(s[i]>='0' && s[i] <='9'){
                     if(!st.empty()){
                          st.pop();
                     }
               }
                     else
                     {
                        st.push(s[i]);
                     }
                     i++;
               }
               while(!st.empty()){
                   ans+=st.top();
                   st.pop();
               }
               string res="";
               int j=ans.length()-1;
               while(j>=0){
                   res+=ans[j];
                   j--;
               }
               return res;
           }
    
};