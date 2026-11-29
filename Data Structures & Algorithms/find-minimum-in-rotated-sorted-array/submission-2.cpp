class Solution {
public:
    int findMin(vector<int>& nums) {
        int res = INT_MAX;
        int left = 0; int right = nums.size() - 1;

        while (left <= right){
            int m = left + (right - left + 1) / 2;
            if (res > nums[m]) res = nums[m];

            if (nums[left] < nums[m]){
                if (nums[right] < nums[left]) left = m + 1;
                else right = m - 1;
            } else {
                if (nums[m] > res && nums[right] < res) left = m + 1;
                else right = m - 1;
            }
        }

        return res; 
    }
};