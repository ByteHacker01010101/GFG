class Solution {
  public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        long long ans = 0;
        long long a = 0, b = 0;

        for (int x : arr) {
            if (x <= r) a++;
            else a = 0;

            if (x < l) b++;
            else b = 0;

            ans += (a - b);
        }

        return ans;
    }
};