class Solution {
public:
    bool isPalindrome(string s) {
        string clean;
        for (unsigned char c : s) {
            if (std::isalnum(c)) {
                clean += static_cast<char>(std::tolower(c));
            }
        }
        cout << clean << "\n";

        int left = 0; int right = clean.size() - 1;
        while (left <= right){
            if (clean[left] != clean[right]) return false;
            left++; right--;
        }
        return true;
    }
};