class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1);
        vector<int> right(n, 1);

        for(int i = 1; i < n; i++) {
            if(nums[i] >= nums[i-1]) {
                left[i] = left[i-1] + 1;
            }
        }

        for(int i = n-2; i >= 0; i--) {
            if(nums[i] <= nums[i+1]) {
                right[i] = right[i+1] + 1;
            }
        }

        int ans = 1;

        // Replace the first or last element
        if(n > 1) {
            ans = max(right[1] + 1, left[n-2] + 1);
        }

        // Replace a middle element
        for(int i = 1; i < n-1; i++) {
            if(nums[i-1] <= nums[i+1]) {
                ans = max(ans, left[i-1] + 1 + right[i+1]);
            }
            else {
                ans = max(ans, max(left[i-1], right[i+1]) + 1);
            }
        }

        return ans;
    }
};