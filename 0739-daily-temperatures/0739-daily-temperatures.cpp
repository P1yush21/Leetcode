class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        int n = temp.size();
        stack<pair<int,int>>st;
        vector<int>v(n,0);
        st.push({temp[n-1], n-1});
        v[n-1] = 0;
        for(int i = n-2; i >= 0; i--){
            while(st.size()>0 && st.top().first <= temp[i]) st.pop();
            if(st.size()>0 && st.top().first > temp[i]) v[i] = st.top().second - i;
            st.push({temp[i],i});
        }
        return v;
    }
};