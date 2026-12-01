class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string>mp;
        unordered_map<string,char>mp2;
        vector<string> str;
        string ptr = "";
        for(int i = 0; i < s.size(); i++){
            if(s[i]!=' ') ptr += s[i]; 
            else{
                str.push_back(ptr);
                ptr = "";
            }
        }
        str.push_back(ptr);
        if(pattern.size() != str.size()) return false;
        for(int i = 0; i < str.size(); i++){
            if(mp.find(pattern[i])!=mp.end()){
                if(mp[pattern[i]] != str[i]) return false;
            }
            else mp[pattern[i]] = str[i];

            if(mp2.find(str[i])!=mp2.end()){
                if(mp2[str[i]] != pattern[i]) return false;
            }
            else mp2[str[i]] = pattern[i];
        }
        return true;
    }
};





























