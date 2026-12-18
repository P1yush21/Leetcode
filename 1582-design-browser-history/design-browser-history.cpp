class BrowserHistory {
public:
    stack<string> st;
    stack<string> pt;
    BrowserHistory(string homepage) {
        st.push(homepage);
    }
    
    void visit(string url) {
        while(pt.size()>0) pt.pop();
        st.push(url);
    }
    
    string back(int steps) {
        int n = 0;
        while(st.size()>1 && n < steps){
            pt.push(st.top());
            st.pop();
            n++;
        }
        return st.top();
    }
    
    string forward(int steps) {
        while(steps > 0 && pt.size() > 0) {
            st.push(pt.top());
            pt.pop();
            steps--;
        }
        return st.top();
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */