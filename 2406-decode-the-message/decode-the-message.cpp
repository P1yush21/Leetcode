class Solution {
public:
    string decodeMessage(string key, string message) {
        string str = "";
        vector<int>v(26,0);
        for(int i = 0; i < key.size(); i++){
            if(key[i]!=' '){
                v[key[i]-'a']++;
                if(v[key[i]-'a']<=1) str+=key[i];
            }
        }
        string ptr = "";
        for(int i = 0; i < 26; i++){
            ptr+='a'+i;
        }
        unordered_map<char,char>mp;
        for(int i = 0; i < str.size(); i++){
            mp[str[i]] = ptr[i];
        }
        str = "";
        for(int i = 0; i < message.size(); i++){
            if(message[i]!=' ') str+=mp[message[i]];
            else str+=' ';
        }
        return str;
    }
};