class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(1LL*a, 1LL*b);
        long long bc = lcm(1LL*b, 1LL*c);
        long long ac = lcm(1LL*a, 1LL*c);
        long long abc = lcm(ab, 1LL*c);

        long long l = 1, r = 2e9;

        while (l < r) {
            long long m = l + (r-l)/2;
            long long cnt = m/a + m/b + m/c - m/ab - m/bc - m/ac + m/abc;

            if (cnt >= n)
             r = m;
            else l = m+1;
        }
        return l;
    }
};