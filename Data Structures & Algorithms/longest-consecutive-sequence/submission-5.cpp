class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s{};
        for (int i=0; i<nums.size(); i++){
            s.insert(nums[i]);
        }

        int res = 0;
        unordered_set<int> seen{};
        for (int i=0; i<nums.size(); i++){
            if (seen.find(nums[i]) == seen.end()){
                if (s.find(nums[i]-1) == s.end()){ // found start of potential seq
                    auto temp = nums[i];
                    int size = 0;
                    while (s.find(temp) != s.end()){
                        size++;
                        temp++;
                        seen.insert(temp);
                    }
                    res = max(res, size);
                }
            }
        }
        return res;
    }
};
