class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> mt, ms;
        for (int i=0;i<t.size();i++) mt[t[i]]++;
        int start = 0, cnt = t.size();
        int ansStart = -1, ansLength = INT_MAX;
        for (int i=0;i<s.size();i++)
        {
            if (mt[s[i]] > 0 && ms[s[i]] + 1 <= mt[s[i]]) 
            {
                cnt--;
            }

            if (cnt == 0)
            {
                while (start<i && mt[s[start]] < ms[s[start]]) {ms[s[start]]--;start++;}
                if (ansLength > i-start+1) {
                    ansLength = i-start+1;
                    ansStart = start;
                }

                cnt++;
                ms[s[start]]--;
                start++;
            }

            ms[s[i]]++;
            // cout<<i<<" "<<start<<" "<<ansStart<<" "<<ansLength<<"\n";
        }

        if (ansStart == -1) return "";
        return s.substr(ansStart, ansLength);
    }
};
