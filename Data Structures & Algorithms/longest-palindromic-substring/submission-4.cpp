class Solution {
public:
public:
    string longestPalindrome(string s) {
        int ans = 1;
        int n = s.size();
        string res = "";

        for (int center = 0; center < n; center++) {
            // 1. Odd-length palindromes (single character center, e.g., "aba")
            expand(s, center, center, res);

            // 2. Even-length palindromes (two-character center, e.g., "abba")
            expand(s, center, center + 1, res);
        }

        return res;
    }

private:
    void expand(const string& s, int left, int right, string &ans) {
        int palindromes = 0;
        int ma = 0;

        int maLength = 1, ind = left;

        while (left >= 0 && right < s.size() && s[left] == s[right]) {
            ind = left;
            maLength = right-left+1;
            palindromes++;
            left--;
            right++;
        }

        // cout<<ind<<" "<<maLength<<"\n";

        if (ans.size() < maLength)
        {
            ans = s.substr(ind, maLength);
        }
    }
    
};
