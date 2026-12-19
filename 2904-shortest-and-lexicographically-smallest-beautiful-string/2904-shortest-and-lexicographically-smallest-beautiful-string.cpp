class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
         vector<int> pos;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == '1')
                pos.push_back(i);
        }

        if(pos.size() < k)
            return "";

        int first = 0;
        int last = k - 1;
        int mn = INT_MAX;
        string ans = "";

        while(last < pos.size()) {
            int len = pos[last] - pos[first] + 1;
            string cur = s.substr(pos[first], len);

            if(len < mn) {
                mn = len;
                ans = cur;
            }
            else if(len == mn && cur < ans) {
                ans = cur;
            }

            first++;
            last++;
        }

        return ans; 
    }
};