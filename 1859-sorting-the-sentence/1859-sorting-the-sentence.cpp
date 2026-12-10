class Solution {
public:
    string sortSentence(string s) {
         string words[10];
        string word = "";
        string ans = "";

        for(int i = 0; i <= s.length(); i++)
        {
            if(i == s.length() || s[i] == ' ')
            {
                int pos = word[word.length() - 1] - '0';
                word.pop_back();

                words[pos] = word;
                word = "";
            }
            else
            {
                word += s[i];
            }
        }

        for(int i = 1; i <= 9; i++)
        {
            if(words[i] != "")
            {
                if(ans != "")
                {
                    ans += " ";
                }

                ans += words[i];
            }
        }

        return ans;
    }
};