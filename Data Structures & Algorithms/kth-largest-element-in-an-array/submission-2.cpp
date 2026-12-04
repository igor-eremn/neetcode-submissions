class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> mh{}; // !!!! remember: less(default) / greater

        // pop smallest element making minHeap only hold K-number elements,
        // where top() would be our answer (as its minHeap)
        for (int x : nums){
            mh.push(x);
            if (mh.size() > k) mh.pop();
        }

        return mh.top();
    }
};