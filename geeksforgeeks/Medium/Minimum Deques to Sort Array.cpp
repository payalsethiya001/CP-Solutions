class Solution {
  public:
    int minDeques(vector<int>& arr) {
        int n = arr.size();
        const int B = 1 << 15;

        // idx me original indices, value ke hisaab se sort honge
        vector<int> idx(n), temp(n);
        for (int i = 0; i < n; i++) idx[i] = i;

        for (int shift = 0; shift < 30; shift += 15) {
            vector<int> cnt(B, 0);

            for (int i : idx) cnt[(arr[i] >> shift) & (B - 1)]++;
            for (int d = 1; d < B; d++) cnt[d] += cnt[d - 1];

            // peeche se chalne par sort stable rehta hai
            for (int k = n - 1; k >= 0; k--) {
                int i = idx[k];
                temp[--cnt[(arr[i] >> shift) & (B - 1)]] = i;
            }
            idx.swap(temp);
        }

        int count = 1;
        bool increasing = false;

        for (int k = 1; k < n; k++) {
            if (idx[k] > idx[k - 1]) {
                increasing = true;
            } else if (increasing) {
                count++;
                increasing = false;
            }
        }
        return count;
    }
};