class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min = prices[0]; int p = 0;
        
        for (int i=0; i<prices.size(); i++){
            p = max(p, prices[i] - min);
            if (min > prices[i]) min = prices[i];
        }

        return p;
    }
};