class Solution {
  public:
    vector<int> rotation(int n) {
        vector<int> bit(n + 1, 0), ans(n);

        auto update = [&](int i, int val) {
            while (i <= n) {
                bit[i] += val;
                i += i & -i;
            }
        };

        auto query = [&](int i) {
            int s = 0;
            while (i > 0) {
                s += bit[i];
                i -= i & -i;
            }
            return s;
        };

        for (int i = 1; i <= n; i++)
            update(i, 1);

        int pos = 0;

        for (int k = 1; k <= n; k++) {
            int rem = n - k + 1;
            pos = (pos + k) % rem;

            int l = 1, r = n, idx = 0;
            int target = pos + 1;

            while (l <= r) {
                int mid = (l + r) / 2;

                if (query(mid) >= target) {
                    idx = mid;
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }

            ans[idx - 1] = k;
            update(idx, -1);
        }

        return ans;
    }
};