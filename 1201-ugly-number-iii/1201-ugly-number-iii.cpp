class Solution {
    long long LCM(long long a, long long b) { return a / gcd(a, b) * b; }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = LCM(a, b);
        long long bc = LCM(b, c);
        long long ac = LCM(a, c);
        long long abc = LCM(ab, c);

        long long l = 1, r = 2e9;

        while (l < r) {
            long long m = l + (r - l) / 2;

            long long cnt = m / a + m / b + m / c;
            cnt -= m / ab + m / bc + m / ac;
            cnt += m / abc;

            if (cnt >= n)
                r = m;
            else
                l = m + 1;
        }

        return l;
    }
};