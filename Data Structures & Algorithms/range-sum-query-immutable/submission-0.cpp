class NumArray {
public:
    vector<int> ps{};

    NumArray(vector<int>& nums) {
        for (int i=0; i<nums.size(); i++){
            if (i==0) {
                ps.push_back(nums[i]);
            } else {
                ps.push_back(ps[i-1] + nums[i]);
            }
        }
    }
    
    int sumRange(int left, int right) {
        if (left == 0){
            return ps[right];
        } else {
            return (ps[right] - ps[left-1]);
        }
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */