class Solution {
public:
vector<string> ans;
void parenthesis(string str,int N,int open,int close)
{
    if((open+close)==2*N)
    {
        ans.push_back(str);
        return ;
    }
    if(open<N)
    {
        parenthesis(str+'(',N,open+1,close);
    }
    if(close<open)
    {
        parenthesis(str+')',N,open,close+1);
    }
}
    vector<string> generateParenthesis(int n) {
        parenthesis("",n,0,0);
        return ans;
    }
};