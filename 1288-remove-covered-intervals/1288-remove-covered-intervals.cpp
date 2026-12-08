class Solution {
public:
    static bool comp(vector<int> a, vector<int> b) {
        if(a[0] < b[0]) return true;
        if(a[0] > b[0]) return false;

        if(a[1] > b[1]) return true;
        return false;
    }
    int removeCoveredIntervals(vector<vector<int>>& inter) {
        int n = inter.size();
        int count = 0;
        sort(inter.begin(),inter.end(), comp);
        int mx = inter[0][1];
        for(int i = 1; i < n; i++){
            if(inter[i][1] <= mx) count--;
            else mx = inter[i][1];
        }
        return n+count;
    }
};