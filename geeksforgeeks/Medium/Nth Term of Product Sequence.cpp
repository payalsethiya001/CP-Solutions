class Solution {
public:
    int findNthTerm(int n, vector<int>& arr) {
        const long long MOD = 1000000007;
        int k = arr.size();

        vector<long long> term(n + 1);
        long long windowProduct = 1;

        for (int i = 0; i < k; i++) {
            term[i] = arr[i] % MOD;
            windowProduct = (windowProduct * term[i]) % MOD;
        }

        for (int i = k; i <= n; i++) {
            term[i] = windowProduct;

            long long base = term[i - k];
            long long inverse = 1;
            long long power = MOD - 2;

            while (power > 0) {
                if (power & 1) {
                    inverse = (inverse * base) % MOD;
                }
                base = (base * base) % MOD;
                power >>= 1;
            }

            windowProduct = (windowProduct * inverse) % MOD;
            windowProduct = (windowProduct * term[i]) % MOD;
        }

        return term[n];
    }
};