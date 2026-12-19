class Solution {
public:
    string convertDateToBinary(string date) {
        string ansy="",ansd="",ansm="";
        int year=stoi(date.substr(0,4));
        int month=stoi(date.substr(5,2));
        int d=stoi(date.substr(8,2));
        while(year>0){
            ansy+=((year%2)+'0');
            year/=2;
        }
        reverse(ansy.begin(),ansy.end());
         while(month>0){
            ansm+=((month%2)+'0');
            month/=2;
        }
         reverse(ansm.begin(),ansm.end());
         while(d>0){
            ansd+=((d%2)+'0');
            d/=2;
        }
         reverse(ansd.begin(),ansd.end());
        string ans=ansy+"-"+ansm+"-"+ansd;
        return ans;
    }
};