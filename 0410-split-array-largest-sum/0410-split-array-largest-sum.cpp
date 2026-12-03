class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int right = 0;
        for (int i = 0; i < n; i++) {
            right += nums[i];
        }
        int left = *max_element(nums.begin(), nums.end());
        int bag = 1;
        int ans = right;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            int sum = 0;
            bag = 1;
            for (int i = 0; i < n; i++) {
                if (sum + nums[i] > mid) {
                    bag++;
                    sum = nums[i];
                } else {
                    sum += nums[i];
                }
            }
            
            if (bag <= k) {
                ans =mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return ans;
    }
};