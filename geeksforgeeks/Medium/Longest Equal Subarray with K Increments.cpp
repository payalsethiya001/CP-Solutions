class Solution {
public:
    int longestEqualK(vector<int>& arr, int k) {
        int n = arr.size();
        int left = 0;
        int answer = 0;
        long long sum = 0;
        deque<int> maxDeque;

        for (int right = 0; right < n; right++) {
            sum += arr[right];

            while (!maxDeque.empty() && arr[maxDeque.back()] <= arr[right]) {
                maxDeque.pop_back();
            }
            maxDeque.push_back(right);

            while (1LL * arr[maxDeque.front()] * (right - left + 1) - sum > k) {
                if (maxDeque.front() == left) {
                    maxDeque.pop_front();
                }
                sum -= arr[left];
                left++;
            }

            answer = max(answer, right - left + 1);
        }

        return answer;
    }
};