class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int a=land.size(),b=land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<a;i++)
        {
            for(int j=0;j<b;j++)
            {
                if(land[i][j]==1 && (i==0 || land[i-1][j]==0) && (j==0 || land[i][j-1]==0))
                {
                    int r=i,c=j;
                    while(r+1<a && land[r+1][j]==1)
                    r++;
                    while(c+1<b && land[i][c+1]==1)
                    c++;
                    ans.push_back({i,j,r,c});
                }
            }
        }
        return ans;
    }
};