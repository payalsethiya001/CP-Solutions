class Solution {
private:
    int findFirstPosition(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;
        int first = -1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                first = mid;
                right = mid - 1;  // aur pehle occurrence ko dhoondho
            } else if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return first;
    }

    int findLastPosition(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;
        int last = -1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                last = mid;
                left = mid + 1;  // aur baad wala occurrence dhoondho
            } else if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return last;
    }

public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = findFirstPosition(nums, target);
        int last = findLastPosition(nums, target);

        return {first, last};
    }
};