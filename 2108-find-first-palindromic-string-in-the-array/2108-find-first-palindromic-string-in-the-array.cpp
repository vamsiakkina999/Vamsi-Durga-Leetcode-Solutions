class Solution {
public:
    string firstPalindrome(vector<string>& words) {
         for(int i = 0; i < words.size(); i++)
        {
            int left = 0;
            int right = words[i].length() - 1;
            bool flag = true;

            while(left < right)
            {
                if(words[i][left] != words[i][right])
                {
                    flag = false;
                    break;
                }

                left++;
                right--;
            }

            if(flag == true)
            {
                return words[i];
            }
        }

        return "";
    }
};