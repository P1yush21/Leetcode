class Solution {
public:
    void reverse(vector<int>& nums, int i, int j) {
        while (i < j) {
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
            i++;
            j--;
        }
    }
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int idx = -1;
        // Step 1: find first decreasing index
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                idx = i;
                break;
            }
        }
        if (idx == -1) {
            reverse(nums, 0, n - 1);
            return;
        }
        // Step 2: find rightmost element greater than nums[idx]
        int j = -1;
        for (int i = n - 1; i > idx; i--) {
            if (nums[i] > nums[idx]) {
                j = i;
                break;
            }
        }
        // Step 3: swap
        int temp = nums[idx];
        nums[idx] = nums[j];
        nums[j] = temp;
        // Step 4: reverse suffix
        reverse(nums, idx + 1, n - 1);
    }
};