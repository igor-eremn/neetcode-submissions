class Solution {
public:
    int trap(vector<int>& height) {
        int mL = 0; int mR = 0;
        int l = 0; int r = height.size() - 1;
        int res = 0;
        while (l <= r){
            mL = max(mL, height[l]);
            mR = max(mR, height[r]);

            if (l == r && (height[r] <= mL || height[r] <= mR)){
                res += (mL > mR ? mR : mL) - height[r];
            } else {
                if (height[l] <= mL || height[l] <= mR){
                    if (mL <= mR && height[l] < mL){
                        res += (mL - height[l]);
                    } else if (mL > mR && height[l] < mR){
                        res += (mR - height[l]);
                    }
                }

                if (height[r] <= mL || height[r] <= mR){
                    if (mL <= mR && height[r] < mL){
                        res += (mL - height[r]);
                    } else if (mL > mR && height[r] < mR){
                        res += (mR - height[r]);
                    }
                }
            }

            mL > mR ? r-- : l++;
        }

        return res;
    }
};
