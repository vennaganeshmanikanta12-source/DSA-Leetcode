class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = static_cast<int>(s.size()) - 1;

        while (left < right) {
            while (left < right && !isAlnumAscii(static_cast<unsigned char>(s[left]))) {
                ++left;
            }
            while (left < right && !isAlnumAscii(static_cast<unsigned char>(s[right]))) {
                --right;
            }

            unsigned char a = static_cast<unsigned char>(s[left]);
            unsigned char b = static_cast<unsigned char>(s[right]);
            if (toLowerAscii(a) != toLowerAscii(b)) {
                return false;
            }

            ++left;
            --right;
        }

        return true;
    }

private:
    static bool isAlnumAscii(unsigned char c) {
        return (c >= '0' && c <= '9') ||
               (c >= 'A' && c <= 'Z') ||
               (c >= 'a' && c <= 'z');
    }

    static unsigned char toLowerAscii(unsigned char c) {
        if (c >= 'A' && c <= 'Z') {
            return static_cast<unsigned char>(c - 'A' + 'a');
        }
        return c;
    }
};