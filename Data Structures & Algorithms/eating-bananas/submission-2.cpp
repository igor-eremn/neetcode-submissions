class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxPile = 0;
        for (int i=0; i<piles.size(); i++){
            maxPile = max(maxPile, piles[i]);
        }

        int left = 1; int right = maxPile;
        int res = INT_MAX;

        while (left <= right){
            int m = left + (right - left + 1) / 2;

            long long hours = 0;
            for (int i=0; i<piles.size(); i++){
                hours += (piles[i] + m - 1) / m;
            }

            if (hours <= h){ // valid
                res = m;
                right = m - 1;
            } else { // invalid
                left = m + 1;
            }
        }

        return res;
    }
};