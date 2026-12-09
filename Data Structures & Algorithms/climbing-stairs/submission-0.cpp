class Solution {
public:
    int climbStairs(int n) {
        vector<int> v(n+1,0);
        for (int i=0; i<=n; i++){
            if (i == 0 || i == 1){
                v[i] = 1;
            } else {
                v[i] = v[i-1] + v[i-2];
            }
        }


        return v[n];  
    }
};
