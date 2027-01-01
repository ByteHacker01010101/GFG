class Solution {
  public:
    int minDecreasingSub(vector<int>& arr) {
        vector<int> v;

        for (int x : arr) {
            auto it = upper_bound(v.begin(), v.end(), x);

            if (it == v.end())
                v.push_back(x);
            else
                *it = x;
        }

        return v.size();
    }
};