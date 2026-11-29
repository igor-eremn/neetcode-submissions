class Solution {
public:
    int search(vector<int>& nums, int target) {
        int res = -1; 

        int left = 0; int right = nums.size() - 1;
        while (left <= right){
            auto m = left + (right - left + 1) / 2;
            cout << left << ":" << right << ":" << m << "\n";

            if (nums[m] < target){
                left = m + 1;
            } else if (nums[m] > target){
                right = m - 1;
            } else {
                res = m;
                break;
            }
        }

        return res;
    }
};