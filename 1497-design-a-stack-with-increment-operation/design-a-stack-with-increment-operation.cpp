class CustomStack {
public:
    stack<int>st;
    vector<int>v;
    int mx = 0;
    CustomStack(int maxSize) {
        mx = maxSize;
    }
    
    void push(int x) {  
        if(st.size()<mx) st.push(x);
    }
    
    int pop() {
        if(st.size()==0) return -1;
        int num = st.top();
        st.pop();
        return num;
    }
    
    void increment(int k, int val) {
        int inc = 0;
        while(st.size()>0){
            v.push_back(st.top());
            st.pop();
        }
        for(int i = v.size()-1; i>=0; i--){
            if(inc<k) st.push(v[i]+val);
            else st.push(v[i]);
            inc++;
        }
        while(v.size()>0) v.pop_back();
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */