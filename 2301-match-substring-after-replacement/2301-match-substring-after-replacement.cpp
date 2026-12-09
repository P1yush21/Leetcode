class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        unordered_map<char, unordered_set<char>>mp;
        for(int i = 0; i < mappings.size(); i++){
            char ch1 = mappings[i][0];
            char ch2 = mappings[i][1];
            mp[ch1].insert(ch2);
        }

        for(int i = 0; i <= n-m; i++){
            bool flag = true;
            for(int j = 0; j < m; j++){
                char c1 = s[i+j];
                char c2 = sub[j];
                if(c1!=c2 && !mp[c2].count(c1)){
                    flag = false;
                    break;
                }
            }
            if(flag) return true;
        }
        return false;
    }
};