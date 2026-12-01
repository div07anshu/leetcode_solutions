class Solution {
public:
    long long lcm(long long a, long long b) { return a / gcd(a, b) * b; }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = min({a, b, c});
        long long high = 2e9;
        long long ans = high;

        while (low <= high) {
            long long mid = low + (high - low) / 2;
            long long cnt = 0;

            cnt += mid / a;
            cnt += mid / b;
            cnt += mid / c;
            cnt -= mid / lcm(a, b);
            cnt -= mid / lcm(a, c);
            cnt -= mid / lcm(c, b);
            cnt += mid / lcm(lcm(a, b), c);

            if (cnt >= n) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};