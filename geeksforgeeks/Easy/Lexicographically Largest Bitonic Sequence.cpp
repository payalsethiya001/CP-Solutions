class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        long long d = (long long)r - l;

        if (n < 3 || n > 2 * d + 1) return {-1};

        // increasing part ki length (peak samet)
        int k = max(2LL, n - d);

        vector<int> ans;
        ans.reserve(n);

        // increasing: r-k+1 se r tak
        for (int i = k - 1; i >= 0; i--)
            ans.push_back(r - i);

        // decreasing: r-1 se neeche
        for (int i = 1; i <= n - k; i++)
            ans.push_back(r - i);

        return ans;
    }
};