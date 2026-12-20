class Solution {
public:
    int maxFreqSum(string s) {
        int n = s.size();
        vector<int> v(26,0);
        for(int i = 0; i < n; i++){
            v[s[i]-'a']++;
        }
        int mxC = 0, mxV = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||
               s[i] == 'o' || s[i] == 'u') {
                mxV = max(mxV, v[s[i] - 'a']);
            }
            else {
                mxC = max(mxC, v[s[i] - 'a']);
            }
        }
        return mxC+mxV;
    }
};