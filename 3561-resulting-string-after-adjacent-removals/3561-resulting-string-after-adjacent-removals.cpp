class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int n = s.size();
        string ans = "";
        for(int i = 0; i < n; i++){
            if(st.size()==0) st.push(s[i]);
            else{
                int diff = abs(st.top()-s[i]);
                if(diff==1 || diff==25) st.pop(); 
                else{
                    st.push(s[i]);
                }
            }
        }
        while(st.size()>0){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        cout<<1%25;
        return ans;
    }
};