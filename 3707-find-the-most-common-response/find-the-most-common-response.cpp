class Solution {
public:
    string findCommonResponse(vector<vector<string>>& resp) {
        unordered_map<string, int> mp;
        for(int i = 0; i < resp.size(); i++){
            sort(resp[i].begin(),resp[i].end());
            for(int j = 0; j < resp[i].size(); j++){
                if(j==0 || resp[i][j] != resp[i][j-1]) mp[resp[i][j]]++;
            }
        }
        int mx = 0;
        string ans = "";
        for(auto it : mp){
            if(mx < it.second || (mx == it.second && it.first < ans)) {
                mx = it.second;
                ans = it.first;
            }
        }
        return ans;
    }
};