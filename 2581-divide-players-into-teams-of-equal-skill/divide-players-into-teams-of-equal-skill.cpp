class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        int n = skill.size();
        sort(skill.begin(),skill.end());
        int i = 0; 
        int j = n-1;
        int sum = skill[i]+skill[j];
        long long ans = 0;
        while(i<j){
            if(sum == skill[i]+skill[j]) ans += skill[i]*skill[j];
            else return -1;
            i++;
            j--;
        }
        return ans;
    }
};