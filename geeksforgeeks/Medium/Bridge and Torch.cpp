class Solution {
public:
    int minTime(vector<int>& times) {
        sort(times.begin(), times.end());

        long long total = 0;
        int n = times.size();

        while (n > 3) {
            long long fastest = times[0];
            long long secondFastest = times[1];
            long long secondSlowest = times[n - 2];
            long long slowest = times[n - 1];

            // Strategy 1:
            // Fastest pair crosses; fastest returns.
            // Two slowest cross; second-fastest returns.
            long long strategy1 =
                secondFastest + fastest + slowest + secondFastest;

            // Strategy 2:
            // Fastest person escorts the slowest two separately.
            long long strategy2 =
                fastest + slowest + fastest + secondSlowest;

            total += min(strategy1, strategy2);
            n -= 2;
        }

        if (n == 3) {
            total += times[0] + times[1] + times[2];
        } else if (n == 2) {
            total += times[1];
        } else if (n == 1) {
            total += times[0];
        }

        return static_cast<int>(total);
    }
};