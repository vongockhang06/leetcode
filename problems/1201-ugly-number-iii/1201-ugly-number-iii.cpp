class Solution {
public:
    long long findGCD(long long a, long long b) {
        while (b != 0) {
            long long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    long long findLCM(long long a, long long b) {
        return (a / findGCD(a, b)) * b;
    }

    long long numberOfUgly(long long num, long long a, long long b, long long c) {
        long long lcm_ab = findLCM(a, b);
        long long lcm_ac = findLCM(a, c);
        long long lcm_bc = findLCM(b, c);
        long long lcm_abc = findLCM(lcm_ab, c);

        return (num / a) + (num / b) + (num / c) 
             - (num / lcm_ab) - (num / lcm_ac) - (num / lcm_bc) 
             + (num / lcm_abc);
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 1, r = 2e9;
        long long ans = r;

        while (l <= r) {
            long long mid = l + (r - l) / 2;
            if (numberOfUgly(mid, a, b, c) >= n) {
                ans = mid;
                r = mid - 1; // Narrow search space to find the exact lower bound
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }
};