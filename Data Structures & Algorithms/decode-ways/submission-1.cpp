#include<bits/stdc++.h>

class Solution {
public:
int dp[105];
    int rec(string s, int i, string t)
    {
        if (i == s.size()) 
        {
            cout<<t<<" ";
            return 1;
        }
        if (s[i] == '0') return 0;
        if (dp[i] != -1) return dp[i];
        int ans = 0;
        cout<<s[i]<<"\n";
        // if (s[i] > '2' || i == s.size()-1)
        // {
        //     t+=('A' + (s[i]-'1'));
        //     ans+=rec(s,i+1,t);
        //     t.pop_back();
        // }
        t+=('A' + (s[i]-'1'));
            ans+=rec(s,i+1,t);
            t.pop_back();

        if (i+1 < s.size() && ((s[i] == '2' && s[i+1] <= '6') || s[i]<'2'))
        {
            t+=('A' + ((s[i]-'1')*10 + (s[i+1]-'1')));
            ans+=rec(s,i+2,t);
            t.pop_back();
        }

        return dp[i] = ans;
    }

    int numDecodings(string s) {
        unordered_set<string> st;
        memset(dp, -1, sizeof(dp));
        return rec(s,0, "");
        // return st.size();
    }
};
