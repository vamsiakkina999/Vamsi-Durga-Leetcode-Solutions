long long minOperations(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    int n = nums1Size;
    long long total = 0;
    for (int i = 0; i < n; ++i) total += llabs((long long)nums1[i] - (long long)nums2[i]);
    int last = nums2[nums2Size - 1];
    long long ans = LLONG_MAX;
    int travenior = last;
    for (int k = 0; k < n; ++k) {
        int a = nums1[k];
        int b = nums2[k];
        int x = a, y = b, z = travenior;
        if (x > y) { int t = x; x = y; y = t; }
        if (y > z) { int t = y; y = z; z = t; if (x > y) { int t2 = x; x = y; y = t2; } }
        int median = y;
        long long f = llabs((long long)a - median) + llabs((long long)b - median) + llabs((long long)travenior - median);
        long long cur = total - llabs((long long)a - (long long)b) + f + 1;
        if (cur < ans) ans = cur;
    }
    return ans;
}
