class Solution {
public:
    int minTimeToType(string word) {
        int time = 0;
        char prev = 'a';

        for(int i = 0; i < word.length(); i++)
        {
            int diff = abs(word[i] - prev);

            time += min(diff, 26 - diff) + 1;

            prev = word[i];
        }

        return time;
    }
};