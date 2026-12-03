class Solution {
public:
    vector<int>dp;
    int solve(vector<int>& nums, int i){
        if(i==nums.size()-1) return nums[i];
        if(i==nums.size()-2) return max(nums[i], nums[i+1]);
        return max(nums[i]+solve(nums, i+2), 0+solve(nums, i+1));
    }
    int solveTd(vector<int>& nums, int i){
        if(i==nums.size()-1) return nums[i];
        if(i==nums.size()-2) return max(nums[i], nums[i+1]);

        if(dp[i]!=-1) return dp[i];
        return dp[i] = max(nums[i]+solveTd(nums, i+2), 0+solveTd(nums, i+1));
    }

    int solveBu(vector<int>& nums){
        int n = nums.size();
        if(n==1) return nums[0];
        dp.clear();
        dp.resize(n);
        dp[n-1] = nums[n-1];
        dp[n-2] = max(nums[n-2], nums[n-1]);
        for(int i = n-3; i >= 0; i--){
            dp[i] = max(dp[i+1],nums[i]+dp[i+2]);
        }
        return dp[0];
    }
    int rob(vector<int>& nums) {
        // return solve(nums, 0);

        // dp.clear();
        // dp.resize(105, -1);
        return solveBu(nums);
    }
};