class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int total_sum = 0;
        int max_element = 0;

        for (int i=0; i<weights.size(); i++){
            if(max_element < weights[i]) max_element = weights[i];
            total_sum += weights[i];
        }

        int res = INT_MAX;
        int lo = max_element; int hi = total_sum;
        while (lo <= hi){
            int mid = lo + (hi - lo + 1) / 2;

            int temp_days = 0;
            int curr_day = 0;
            for (int i=0; i<weights.size(); i++) {
                if (curr_day + weights[i] > mid){
                    temp_days++;
                    curr_day = 0;
                }
                curr_day += weights[i];
            }
            if (curr_day > 0) temp_days++;

            if (temp_days <= days){ // valid
                hi = mid - 1;
                res = min(res, mid);
            } else { // invalid
                lo = mid + 1;
            }
        }

        return res;
    }
};