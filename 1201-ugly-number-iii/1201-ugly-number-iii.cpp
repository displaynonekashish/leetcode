class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long A = a, B = b, C = c;
        long long ab = A / __gcd(A, B) * B;
        long long bc = B / __gcd(B, C) * C;
        long long ac = A / __gcd(A, C) * C;
        long long abc = ab / __gcd(ab, C) * C;

        long long lo = 1, hi = 2000000000;
        while (lo < hi) {
            long long mid = (lo + hi) / 2;
            long long cnt = mid / A + mid / B + mid / C
                          - mid / ab - mid / bc - mid / ac
                          + mid / abc;
            if (cnt >= n) hi = mid;
            else lo = mid + 1;
        }
        return (int)lo;
    }
};