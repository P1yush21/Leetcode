class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        stack<char>st;
        unordered_map<string,string>mp;
        string str = "";
        string ans = "";
        for(int i = 0; i < knowledge.size(); i++){
            mp[knowledge[i][0]] = knowledge[i][1];
        }
        for(int i = 0; i < s.size(); i++){
            if(s[i]=='(') {
                st.push(s[i]);
                str = "";
            }
            else if(s[i]==')') {
                if(mp.find(str)!=mp.end() && st.size()>0){
                    ans += mp[str];
                }
                else ans += '?';
                str = "";
                st.pop();
            }
            else{
                if(st.size() > 0){
                    str += s[i];
                }
                else{
                    ans += s[i];
                }
            }
        }
        return ans;
    }
};