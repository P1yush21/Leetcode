class Solution {
public:
    int maxTotalFruits(vector<vector<int>>& fruits, int startPos, int k) {
        int n = fruits.size();

        vector<int> positions(n);
        vector<int> prefixSum(n);

        for(int i = 0; i < n; i++){
            positions[i] = fruits[i][0]; // sorted way

            prefixSum[i] = fruits[i][1] + (i > 0 ? prefixSum[i-1] : 0);
        }

        int maxFruits = 0;

        for(int d = 0; d <= k/2; d++){
            //case 1 -> d steps to left 
            int remain = k - 2*d;
            int i = startPos - d;
            int j = startPos + remain;

            int left = lower_bound(begin(positions), end(positions), i) - begin(positions); // gives first index of that position which is >= i
            int right = upper_bound(begin(positions), end(positions), j) - begin(positions) - 1; // gives first index of that position which is <= j;

            if(left <= right){    
                int total = prefixSum[right] - (left > 0 ? prefixSum[left - 1] : 0);
                maxFruits = max(total, maxFruits);
            }

            // case 2 -> d steps to right
            i = startPos - remain;
            j = startPos + d;

            left = lower_bound(begin(positions), end(positions), i) - begin(positions); // gives first index of that position which is >= i
            right = upper_bound(begin(positions), end(positions), j) - begin(positions) - 1; // gives first index of that position which is <= j;

            if(left <= right){    
                int total = prefixSum[right] - (left > 0 ? prefixSum[left - 1] : 0);
                maxFruits = max(total, maxFruits);
            }
        }

        return maxFruits;
    }
};