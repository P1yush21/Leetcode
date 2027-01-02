class Solution {
public:
    int secondHighest(string s) {
        vector<int>v;
        for(int i = 0; i < s.size(); i++){
            int num = s[i]-'0';
            if( num >= 0 && num <= 9){
                v.push_back(num);
            }
        }
        if(v.size()<2) return -1;
        sort(v.begin(),v.end());
        int mx = v[v.size()-1];
        for(int i = v.size()-2; i >= 0; i--){
            if(v[i] < mx) return v[i];
        }
        return -1;
    }
};