class Solution {
private:
    bool canShip(vector<int>& weights, int days, int cap) {
    int daysUsed = 1, load = 0;
    for (int w : weights) {
        if (load + w > cap) {   // doesn't fit → start a new day
            daysUsed++;
            load = 0;
        }
        load += w;
    }
    return daysUsed <= days;
}

public:
    int shipWithinDays(vector<int>& weights, int days) {
        int lo = *max_element(weights.begin(), weights.end());
        int hi = accumulate(weights.begin(), weights.end(), 0);
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (canShip(weights, days, mid)) hi = mid;  // works → try smaller
            else lo = mid + 1;                          // too small → go bigger
        }
        return lo;
    }
};