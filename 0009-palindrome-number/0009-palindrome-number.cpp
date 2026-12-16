class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0) {
            return false;
        }

        long long temp = x, rev = 0;

        while (x != 0) {
            int rem = x % 10;
            rev = (rev * 10) + rem;
            x /= 10;
        }

        if (rev == temp) {
            return true;
        }

        return false;
    }
};