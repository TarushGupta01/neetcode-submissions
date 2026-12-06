class Solution {
public:
    int countSubstrings(string s) {
        int count = 0;
        int n = s.size();

        for (int center = 0; center < n; center++) {
            // 1. Odd-length palindromes (single character center, e.g., "aba")
            count += expand(s, center, center);

            // 2. Even-length palindromes (two-character center, e.g., "abba")
            count += expand(s, center, center + 1);
        }

        return count;
    }

private:
    int expand(const string& s, int left, int right) {
        int palindromes = 0;
        while (left >= 0 && right < s.size() && s[left] == s[right]) {
            palindromes++;
            left--;
            right++;
        }
        return palindromes;
    }
};
