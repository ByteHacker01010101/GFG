class Solution {
  public:
    static const long long MOD = 1e9 + 7;

    long long power(long long a, long long b) {
        long long res = 1;
        while (b) {
            if (b & 1) res = res * a % MOD;
            a = a * a % MOD;
            b >>= 1;
        }
        return res;
    }

    int findNthTerm(int n, vector<int>& arr) {
        int k = arr.size();

        vector<long long> dp(n + 1);

        long long prod = 1;

        for (int i = 0; i < k; i++) {
            dp[i] = arr[i] % MOD;
            prod = prod * dp[i] % MOD;
        }

        for (int i = k; i <= n; i++) {
            dp[i] = prod;

            if (i < n) {
                prod = prod * dp[i] % MOD;
                prod = prod * power(dp[i - k], MOD - 2) % MOD;
            }
        }

        return dp[n];
    }
};