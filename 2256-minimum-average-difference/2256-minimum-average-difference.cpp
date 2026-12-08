class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;
        for (int x : nums) total += x;
        long long prefix = 0;
        long long mn = LLONG_MAX;
        int ans = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            prefix += nums[i];
            long long first = prefix / (i + 1);
            long long second = 0;
            if (i != n - 1) second = (total - prefix) / (n - i - 1);
            long long diff = abs(first - second);
            if (diff < mn) {
                mn = diff;
                ans = i;
            }
        }
        return ans;
    }
};