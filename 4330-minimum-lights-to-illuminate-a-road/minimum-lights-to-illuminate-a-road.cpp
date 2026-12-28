
class Solution {
public:
    int minLights(vector<int>& nums) {
        int n = nums.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                int left = max(0, i - nums[i]);
                int right = min(n - 1, i + nums[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        // Step 2: Calculate illuminated positions
        int count = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            count += diff[i];

            if (count > 0) {
                nums[i] = -1;
            }
        }

        // Step 3: Install additional bulbs greedily
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                int j = min(i + 1, n - 1);

                int left = max(0, j - 1);
                int right = min(n - 1, j + 1);

                for (int k = left; k <= right; k++) {
                    nums[k] = -1;
                }

                ans++;
            }
        }

        return ans;
    }
};
