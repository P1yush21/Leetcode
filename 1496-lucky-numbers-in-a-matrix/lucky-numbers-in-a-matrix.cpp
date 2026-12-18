class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        vector<int>mn;
        vector<int>mx;
        int n = matrix.size();
        int m = matrix[0].size();
        for(int i = 0; i < n; i++){
            int x  = INT_MAX;
            for(int j = 0; j < m; j++){
                x = min(x, matrix[i][j]);
            }
            mn.push_back(x);
        }
        for(int i = 0; i < m; i++){
            int x  = INT_MIN;
            for(int j = 0; j < n; j++){
                x = max(x, matrix[j][i]);
            }
            mx.push_back(x);
        }
        for(int i = 0; i < mn.size(); i++){
            for(int j = 0; j < mx.size(); j++){
                if(mn[i]==mx[j]) return {mn[i]};
            }
        }
        return {};
    }
};