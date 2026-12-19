class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k = 0;
        for(int i = 0; i < words.size(); i++){
            int len = words[i].size();
            if(k==s.size()) return true;
            if(words[i]!=s.substr(k,len)) return false;    
            k += len;
        }
        return k==s.size();
    }
};