
class Solution {
public:
    int subarrayRanges(vector<int>& arr) {
        int n = arr.size();
        long long ans = 0;
        stack<int> st;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || arr[st.top()] < arr[i])) {
                int j = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                ans += 1LL * arr[j] * (j - left) * (i - j);
            }
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || arr[st.top()] > arr[i])) {
                int j = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                ans -= 1LL * arr[j] * (j - left) * (i - j);
            }
            st.push(i);
        }

        return ans;
    }
};
