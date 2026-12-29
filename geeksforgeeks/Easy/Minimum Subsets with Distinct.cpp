class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int mx = 1, cur = 1;

        for (int i = 1; i < arr.size(); i++) {
            if (arr[i] == arr[i - 1]) cur++;
            else cur = 1;

            mx = max(mx, cur);
        }
        return mx;
    }
};