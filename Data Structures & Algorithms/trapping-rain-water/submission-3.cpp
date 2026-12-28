class Solution {
public:
    int trap(vector<int>& height) {
        int mL = 0; int mR = 0;
        int l = 0; int r = height.size() - 1;
        int res = 0;
        while (l <= r){
            mL = max(mL, height[l]);
            mR = max(mR, height[r]);

            if (mL < mR){
                res += (mL - height[l]);
                l++;
            } else {
                res += (mR - height[r]);
                r--;
            }
        }

        return res;
    }
};
