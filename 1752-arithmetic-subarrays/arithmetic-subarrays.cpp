class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        vector<bool>ans;
        for(int i = 0 ; i < l.size(); i++){
            int left = l[i];
            int right = r[i];
            vector<int> v; 
            for(int j = left; j <= right; j++){
                v.push_back(nums[j]);
            }
            sort(v.begin(),v.end());
            int res = v[1] - v[0];
            bool flag = true;
            if(v.size()<=2) v.push_back(true);
            else {
                for(int j = 2; j < v.size(); j++){
                    if(res!=(v[j]-v[j-1])) {
                        ans.push_back(false);
                        flag = false;
                        break;
                    }
                }
            }
            // if(!flag) ans.push_back(false);
            if(flag)ans.push_back(true);
        }
        return ans;
    }
};