class Solution {
public:
    char repeatedCharacter(string s) {
        int n = s.size();
        vector<int>v(27,0);
        for(int i = 0; i < n; i++){
            v[s[i]-'a']++;
            if(v[s[i]-'a']==2) return s[i];
        }
        return ' ';
    }
};