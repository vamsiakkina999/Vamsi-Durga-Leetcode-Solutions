int arrangeCoins(int n) {
    long long l=0,r=n;
    while(l<=r){
          long long mid=l+(r-l)/2;
          long long curr=(mid*(mid+1))/2;
          if(curr==n)
          {
            return mid;
          }
          else if(curr<n)
          {
            l=mid+1;
          }
          else
          {
            r=mid-1;
          }
    }
    return (int)r;
}