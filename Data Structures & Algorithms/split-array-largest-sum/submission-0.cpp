class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int total_sum = 0;
        int max_elem = 0;

        for (int i=0; i<nums.size(); i++){
            total_sum += nums[i];
            max_elem = max(max_elem, nums[i]);
        }

        int lo = max_elem; int hi = total_sum; int res = INT_MAX;
        while (lo <= hi){
            int mid = lo + (hi - lo + 1) / 2;

            int buckets = 0;
            int curr = 0;
            int maxCurr = 0;
            for(int i=0; i<nums.size(); i++){
                if (curr + nums[i] > mid){
                    curr = 0;
                    buckets++;
                }
                curr += nums[i];
                maxCurr = max(maxCurr, curr);
            }
            if (curr > 0) buckets++;
    
            if (buckets > k){ // invalid
                lo = mid + 1;
            } else {
                res = min(res, maxCurr);
                hi = mid - 1;
            }
        }

        return res;
    }
};