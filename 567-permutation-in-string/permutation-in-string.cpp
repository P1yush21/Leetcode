class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int len = s1.size();
        bool flag=  false;
        sort(s1.begin(),s1.end());
        if(len > s2.size()) return false;
        for(int i = 0; i <= s2.size()-len; i++){
            string str = s2.substr(i, len);
            sort(str.begin(), str.end());
            if(str==s1) {
                return true;
            }
        }
        return false;
    }
};