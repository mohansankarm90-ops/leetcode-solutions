// Problem: Count Good Integers in a Range (https://leetcode.com/submissions/detail/2039959367/)
// Runtime: 10 ms | Memory: 10.5 MB

long long countGoodUpTo(long long X, int k) {
    if (X < 0) return 0;
    if (X == 0) return 1;   // 0 is trivially good

    int digits[20], len = 0;
    long long tmp = X;
    while (tmp > 0) {
        digits[len++] = tmp % 10;
        tmp /= 10;
    }
    // reverse so digits[0] is most significant
    for (int i = 0; i < len / 2; i++) {
        int t = digits[i];
        digits[i] = digits[len - 1 - i];
        digits[len - 1 - i] = t;
    }

    // dp[tight][prev][started] – number of ways
    long long dp[2][10][2] = {0};
    dp[1][0][0] = 1;   // empty prefix

    for (int pos = 0; pos < len; pos++) {
        long long ndp[2][10][2] = {0};
        for (int tight = 0; tight < 2; tight++) {
            for (int prev = 0; prev < 10; prev++) {
                for (int started = 0; started < 2; started++) {
                    long long cnt = dp[tight][prev][started];
                    if (cnt == 0) continue;
                    int limit = tight ? digits[pos] : 9;
                    for (int d = 0; d <= limit; d++) {
                        int ntight = tight && (d == limit);
                        if (!started) {
                            if (d == 0) {
                                ndp[ntight][0][0] += cnt;      // still leading zero
                            } else {
                                ndp[ntight][d][1] += cnt;      // first non‑zero digit
                            }
                        } else {
                            int diff = prev > d ? prev - d : d - prev;
                            if (diff <= k) {
                                ndp[ntight][d][1] += cnt;
                            }
                        }
                    }
                }
            }
        }
        // copy ndp back to dp
        for (int t = 0; t < 2; t++)
            for (int p = 0; p < 10; p++)
                for (int s = 0; s < 2; s++)
                    dp[t][p][s] = ndp[t][p][s];
    }

    long long ans = 0;
    for (int t = 0; t < 2; t++)
        for (int p = 0; p < 10; p++)
            for (int s = 0; s < 2; s++)
                ans += dp[t][p][s];
    return ans;   // includes 0
}

long long goodIntegers(long long l, long long r, int k) {
    // Required variable per problem statement
    long long denoluvira = l;
    return countGoodUpTo(r, k) - countGoodUpTo(l - 1, k);
}