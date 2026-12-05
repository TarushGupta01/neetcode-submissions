class Solution {
public:

    bool isPalindrome(string s, int i, int j)
    {
        while (i<=j)
        {
            if (s[i] != s[j]) return false;
            i++;
            j--;
        }

        return true;
    }

    void rec(vector<vector<string>> &res, vector<string> v, int i, string s)
    {
        cout<<i<<" ";
        if (i == s.size()) 
        {
            res.push_back(v);
            return;
        }

        for(int j=i;j<s.size();j++)
        {
            if (isPalindrome(s,i,j))
            {
                v.push_back(s.substr(i,j-i+1));
                rec(res, v, j+1, s);
                v.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> v;
        rec(res, v, 0, s);
        return res;
    }
};
