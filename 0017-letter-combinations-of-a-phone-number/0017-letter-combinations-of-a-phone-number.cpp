class Solution {
public:
vector<string> ans;
void solve(string digits,vector<string>&mp,int idx,string cur)
{
    if(idx==digits.length())
    {
        ans.push_back(cur);
        return ;
    }
    string letters=mp[digits[idx]-'0'];
    for(int i=0;i<letters.length();i++)
    {
        solve(digits,mp,idx+1,cur+letters[i]);
    }

}
    vector<string> letterCombinations(string digits) {
        if(digits.length()==0)
        {
            return {};
        }
      vector<string> mp={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
      solve(digits,mp,0,"");
      return ans;
    }
};