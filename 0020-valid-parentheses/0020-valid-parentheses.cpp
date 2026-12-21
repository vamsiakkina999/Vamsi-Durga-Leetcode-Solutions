class Solution {
public:
    stack<char> st;
    bool isValid(string s) {
       for(auto it:s)
       {
        if(it=='{' || it=='[' || it=='(')
        {
            st.push(it);
        }
        else if(it==')'){
            if(st.empty() || st.top()!='('){
                return false;
            }
            else
            {
                st.pop();
            }
        }
         else if(it==']'){
            if( st.empty() || st.top()!='['){
                return false;
            }
            else
            {
                st.pop();
            }
        }
         else if(it=='}'){
            if(st.empty() || st.top()!='{'){
                return false;
            }
            else
            {
                st.pop();
            }
        }
       }
       if(st.size()>0)
       {
        return false;
       }
       return true;
    }
};