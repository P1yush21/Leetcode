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
    int rob(vector<int>& nums) {
        // return solve(nums, 0);

        dp.clear();
        dp.resize(105, -1);
        return solveTd(nums,0);
    }
};