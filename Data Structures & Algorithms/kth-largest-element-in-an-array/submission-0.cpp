class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> pq{};
        for (int i=0; i<nums.size(); i++){
            pq.push(nums[i]);
        }

        int count = 0;
        int res = 0;
        while (!pq.empty()){
            res = pq.top();
            count++;
            if (count == k) break;
            pq.pop();
        }

        return res;
    }
};