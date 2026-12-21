class Solution {
public:
bool valid(vector<int>ranks,long long cars,long long mid)
{
    long long r=0;
    for(int i=0;i<ranks.size();i++)
    {
        r+=sqrt(mid/ranks[i]);
        if(r>=cars)
        {
            return true;
        }
    }
    return false;
}
    long long repairCars(vector<int>& ranks, int cars) {
        long long l=1;
        long long h=(long long)(*max_element(ranks.begin(),ranks.end()))*cars*cars;
        long long ans=h;
        while(l<=h)
        {
            long long mid=(l+h)/2;
            if(valid(ranks,cars,mid))
            {
                ans=mid;
                h=mid-1;
            }
            else
            {
                l=mid+1;
            }
        }
        return ans;
    }
};