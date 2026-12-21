long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
    long long ans=(long long)need1*cost1+(long long)need2*cost2;
    int c=(need1<need2)?need1:need2;
    long long cost=0;
    cost+=(long long)c*((costBoth<cost1+cost2)?costBoth:(cost1+cost2));
        cost+=(long long)(need1-c)*((costBoth<cost1)?costBoth:cost1);

        cost+=(long long)(need2-c)*((costBoth<cost2)?costBoth:cost2);
     if(cost<ans)
     {
         ans=cost;
     }
    return ans;
}