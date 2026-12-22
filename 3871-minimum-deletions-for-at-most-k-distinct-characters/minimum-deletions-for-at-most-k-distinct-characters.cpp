class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int>freq(26,0);
        for(char ch : s){
            freq[ch-'a']++;
        }
        sort(freq.begin(), freq.end());
        int sum = 0;
        int count = 0;
        for(int i = freq.size()-1; i >= 0; i--){
            sum += freq[i];
            if(freq[i]!=0) count++;
            if(count==k) break;
        }
        return n-sum;
    }
};