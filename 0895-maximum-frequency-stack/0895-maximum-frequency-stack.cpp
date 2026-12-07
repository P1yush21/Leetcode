class FreqStack {
public:
    map<int,int>mp;
    map<int, stack<int>>st;
    int mx = 0;
    FreqStack() {
        
    }
    
    void push(int val) {
        mp[val]++;
        st[mp[val]].push(val);
        mx = max(mx, mp[val]);
    }
    
    int pop() {
        if(st[mx].size()==0) mx--;
        int x = st[mx].top();
        mp[x]--;
        st[mx].pop();
        return x;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */