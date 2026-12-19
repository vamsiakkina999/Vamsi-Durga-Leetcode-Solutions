class Solution {
public:
    int maxFreqSum(string s) {
        vector<int> freq(26,0);
        for(char c:s){
            freq[c-'a']++;
        }
        vector<int>vowels(5,0);
        vector<int>consonants(21,0);
        for(int i=0;i<26;i++){
            if(i==0 || i==4 || i== 8 || i==14 || i==20){
                vowels.push_back(freq[i]);
            }
            else{
                consonants.push_back(freq[i]);
            }
        }
        int v_max=*max_element(vowels.begin(),vowels.end());
        int c_max=*max_element(consonants.begin(),consonants.end());
        return v_max+c_max;
    }
};