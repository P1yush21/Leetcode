class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<bool>v(105, false);
        for(int i = 0; i < n; i++){
            if(v[bulbs[i]] == false ) v[bulbs[i]] = true;
            else v[bulbs[i]] = false;
        }
        bulbs = {};
        for(int i = 0; i < v.size(); i++){
            if(v[i] == true) bulbs.push_back(i); 
        }
        return bulbs;
    }
};