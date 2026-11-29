class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // [1,2,3,4]
        // [1,2,6,24]
        // [24,24,12,4]

        vector<int> bp(nums.size()); // backwards pass
        vector<int> fp(nums.size()); // forward pass
        vector<int> res{};
        
        // forward pass
        for (int i=0; i<nums.size(); i++){
            if (i==0){
                fp[i] = nums[i];
            } else {
                fp[i] = nums[i] * fp[i-1];
            }
        }

        // backwards pass
        for (int i=nums.size()-1; i>=0; i--){
            if (i==nums.size()-1){
                bp[i] = nums[i];
            } else {
                bp[i] = nums[i] * bp[i+1];
            }
        }

        for (int i=0; i<nums.size(); i++){
            if (i==0){
                res.push_back(bp[i+1]);
            } else if (i==nums.size()-1){
                res.push_back(fp[i-1]);
            } else {
                res.push_back(fp[i-1] * bp[i+1]);
            }
        }

        return res;
    }
};