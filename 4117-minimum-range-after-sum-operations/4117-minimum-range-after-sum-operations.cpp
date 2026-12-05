class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int>v;
        v.push_back(a);
        v.push_back(b);
        v.push_back(c);
        sort(v.begin(),v.end());
        if(v[0]+v[1]<v[2]) v[2] = v[0]+v[1];
        return v[2]-v[0];
    }
};