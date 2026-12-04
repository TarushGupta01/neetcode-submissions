class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map<int, int> mp;
        for(const auto &i:hand)
        {
            mp[i]++;
        }

        for(auto i:mp)
        {
            // cout<<i.first<<" "<<i.second<<"\n";
            if (i.second == 0) continue;
            int cnt = 1;
            int v = i.first;
            while (cnt < groupSize)
            {
                if (mp.find((v+1)) == mp.end() || mp[v+1] < i.second) return false;
                mp[v+1] -= i.second;
                v++;
                cout<<v<<" ";
                cnt++;
            }
            // cout<<"\n";
        }

        return true;
    }
};
