class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int g=0;
        for(const auto &i:gas) g+=i;
        for(const auto &i:cost) g-=i;
        if (g<0) return -1;
        bool ok = false;
        int ans = 0, total = 0;
        int i=0;
        for(int i=0;i<gas.size();i++)
        {
            total += gas[i] - cost[i];
            if (total < 0) {
                ans = (i+1)%gas.size();
                total = 0;
            } 
        }
        
        return ans;
    }
};
