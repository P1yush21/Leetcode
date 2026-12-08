class Solution {
public:
    string removeOccurrences(string s, string part) {
        stack<char> st;
        int n = s.size();
        int m = part.size();
        for(int i = 0; i < n; i++){
            st.push(s[i]);
            if(st.size() >= m) {
                int count = 0;
                string str = "";
                while(st.size()>0 && count < m){
                    str += st.top();
                    st.pop();
                    count++;
                }
                reverse(str.begin(),str.end());
                if(str != part) {
                    for(int j = 0; j < str.size(); j++){
                        st.push(str[j]);
                    }
                }
            }
        }
        string str = "";
        while(st.size()>0){
            str+=st.top();
            st.pop();
        }
        reverse(str.begin(),str.end());
        return str;
    }
};