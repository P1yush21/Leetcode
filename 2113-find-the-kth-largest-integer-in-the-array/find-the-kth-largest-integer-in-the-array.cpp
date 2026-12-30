class Solution {
public:
    static bool comparator(string a , string b){
        if(a.size()==b.size()) {
            if(a > b) return true;
            return false;
        }
        if(a.size()>b.size()) return true;
        return false;
    }
    string kthLargestNumber(vector<string>& nums, int k) {
        sort(nums.begin(),nums.end(), comparator);
        return nums[k-1];
    }
};