class Solution {
public:
    int maxFreqSum(string s) {
        int n = s.size();
        vector<int> v(26,0);
        for(int i = 0; i < n; i++){
            v[s[i]-'a']++;
        }
        int mxC = INT_MIN, mxV = INT_MIN;
        for(int i = 0; i < v.size(); i++){
            if(i==0 || i==4 || i==8|| i==14|| i==20) mxV = max(mxV, v[i]);
            else mxC = max(mxC, v[i]);
        }
        return mxC+mxV;
    }
};