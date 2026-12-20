class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int>v;
        for(int i = 0; i < n; i++){
            int mx = INT_MIN,  mn = INT_MAX;
            for(int j = i; j < n; j++){
                mn = min(mn, nums[j]);
                mx = max(mx,nums[j]);
                v.push_back(mx-mn);
            }
        }
        long long sum = 0;
        for(int i= 0; i < v.size(); i++){
            sum+=v[i];
        }
        return sum;
    }
};