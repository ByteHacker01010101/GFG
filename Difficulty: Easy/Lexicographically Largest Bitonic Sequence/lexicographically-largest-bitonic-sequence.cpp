class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        int dec = min(n - 2, r - l);
        int inc = n - 1 - dec;

        if (inc > r - l || dec < 1) return {-1};

        vector<int> ans;

        int start = r - inc;

        for (int i = 0; i <= inc; i++) {
            ans.push_back(start + i);
        }

        for (int i = 1; i <= dec; i++) {
            ans.push_back(r - i);
        }

        return ans;
    }
};