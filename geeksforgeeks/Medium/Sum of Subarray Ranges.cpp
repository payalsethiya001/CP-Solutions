class Solution {
  public:
    int subarrayRanges(vector<int>& arr) {
        int n = arr.size();
        long long total = 0;
        stack<int> maxSt, minSt;   // store indices

        for (int i = 0; i <= n; i++) {
            // contribution as maximum (added)
            while (!maxSt.empty() && (i == n || arr[maxSt.top()] <= arr[i])) {
                int mid = maxSt.top();
                maxSt.pop();
                int left = maxSt.empty() ? -1 : maxSt.top();
                total += (long long)arr[mid] * (mid - left) * (i - mid);
            }

            // contribution as minimum (subtracted)
            while (!minSt.empty() && (i == n || arr[minSt.top()] >= arr[i])) {
                int mid = minSt.top();
                minSt.pop();
                int left = minSt.empty() ? -1 : minSt.top();
                total -= (long long)arr[mid] * (mid - left) * (i - mid);
            }

            if (i < n) {
                maxSt.push(i);
                minSt.push(i);
            }
        }
        return (int)total;
    }
};