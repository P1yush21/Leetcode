class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        int n = nums.size();
        vector<int>v(100005, 0);
        for(int i = 0; i < n; i++){
            v[nums[i]]++;
        }
        int count = 0;
        int mn = INT_MAX;
        for(int i = 0; i < v.size(); i++){
            if(i%2==0 && count < v[i]){
                count = v[i];
                mn = i;
            }
        }
        return mn==INT_MAX?-1:mn;
    }
};