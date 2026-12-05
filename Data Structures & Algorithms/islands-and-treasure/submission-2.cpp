#include<bits/stdc++.h>
class Solution {
public:
int vis[101][101];
    bool isValid(int x, int y, const vector<vector<int>>& grid)
    {
        if (x<0 || y<0 || x>= grid.size() || y>=grid[0].size() || grid[x][y] == -1 || vis[x][y]) return false;
        return true;
    }

    void islandsAndTreasure(vector<vector<int>>& grid) {
        memset(vis,0,sizeof(vis));
        queue<pair<int, pair<int, int>>> q;
        int x=-1, y=-1;
        for(int i=0;i<grid.size();i++)
        {
            for (int j=0;j<grid[0].size();j++)
            {
                if (grid[i][j] == 0)
                {
                    q.push({0, {i,j}});
                }
            }
        }

        while (!q.empty())
        {
            pair<int, pair<int, int>> pp = q.front(); q.pop();
            int dist = pp.first;
            int xx = pp.second.first;
            int yy = pp.second.second;
            if (vis[xx][yy]) continue;
            vis[xx][yy] = 1;
            grid[xx][yy] = dist;
            // cout<<xx<<" "<<yy<<" "<<dist<<"\n";
            if (isValid(xx-1,yy,grid)) q.push({dist+1, {xx-1, yy}});
            if (isValid(xx+1,yy,grid)) q.push({dist+1, {xx+1, yy}});
            if (isValid(xx,yy-1,grid)) q.push({dist+1, {xx, yy-1}});
            if (isValid(xx,yy+1,grid)) q.push({dist+1, {xx, yy+1}});
        }
    }
};



// [
//     [4,-1,0,1],
//     [3,2,1,-1],
//     [4,-1,2,-1],
//     [0,-1,3,4]]

//     [[3,-1,0,1],
//     [2,2,1,-1],
//     [1,-1,2,-1],
//     [0,-1,3,4]]
