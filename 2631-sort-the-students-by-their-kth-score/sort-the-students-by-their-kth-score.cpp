class Solution {
public:
    typedef pair<int,int>p;
    vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) {
        int n = score[0].size();
        int m = score.size();
        priority_queue<p>pq;
        for(int i = 0; i < m; i++){
            pq.push({score[i][k], i});
        }
        vector<vector<int>> v;
        while(pq.size()>0){
            int sec = pq.top().second;
            pq.pop();
            v.push_back(score[sec]);
        }
        return v;
    }
};