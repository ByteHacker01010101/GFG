
class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>>& intervals) {
        vector<int> ans(n + 1, 0);

        for (auto &v : intervals) {
            int l = v[0], r = v[1], cnt = v[2];

            ans[l] += cnt;
            ans[r + 1] -= cnt;
        }

        for (int i = 1; i < n; i++) {
            ans[i] += ans[i - 1];
        }

        ans.pop_back();
        return ans;
    }
};
