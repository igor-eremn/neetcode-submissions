class Solution {
public:
    int numDecodings(string s) {
        int prev2 = 0; int prev1 = 1;
        for (int i=1; i<=s.size(); i++){
            int curr = 0;
            if (s[i-1] != '0') curr += prev1;
            if (i > 1){
                int pr = 10 * (s[i-2] - '0') + (s[i-1] - '0');
                if (pr >= 10 && pr <= 26) curr+= prev2;
            }
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};