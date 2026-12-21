char* reversePrefix(char* s, int k) {
    int p1=0,p2=k-1;
    while(p1<p2)
    {
        char temp=s[p1];
        s[p1]=s[p2];
        s[p2]=temp;
        p1++;
        p2--;
    }
    return s;
}