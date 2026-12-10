class Solution {
public:
    int canBeTypedWords(string text, string brokenLetters) {
        bool arr[26] = {false};

        for(int i = 0; i < brokenLetters.length(); i++)
        {
            arr[brokenLetters[i] - 'a'] = true;
        }

        int count = 0;
        bool flag = true;

        for(int i = 0; i <= text.length(); i++)
        {
            if(i == text.length() || text[i] == ' ')
            {
                if(flag == true)
                {
                    count++;
                }

                flag = true;
            }
            else if(arr[text[i] - 'a'] == true)
            {
                flag = false;
            }
        }

        return count;
    }
};