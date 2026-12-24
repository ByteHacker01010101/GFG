class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {
        int n = arr.size();
        multiset<int> st;
        long long sum = 0;
        int l = 0, ans = 1;

        for (int r = 0; r < n; r++) {
            st.insert(arr[r]);
            sum += arr[r];

            while (1LL * (*st.rbegin()) * (r - l + 1) - sum > k) {
                sum -= arr[l];
                st.erase(st.find(arr[l]));
                l++;
            }

            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};