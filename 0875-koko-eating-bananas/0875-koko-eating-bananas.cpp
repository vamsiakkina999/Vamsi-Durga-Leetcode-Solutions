class Solution {
public:
int valid(vector<int>&piles,int n,long long s,long long h)
{
    long long hours=0;
    for(int i=0;i<n;i++)
    {
        hours+=(piles[i]+s-1)/s;
    }
    return hours<=h;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1;
        int high=*max_element(piles.begin(),piles.end());
        int ans=high;
        int n=piles.size();
        while(l<=high)
        {
            int mid=l+(high-l)/2;
            if(valid(piles,n,mid,h))
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                l=mid+1;
            }
        }
        return ans;
    }
};