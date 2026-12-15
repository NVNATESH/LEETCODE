class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land[0].size(),m= land.size();
        vector<vector<int>> v(m,vector<int>(n,0));
        vector<vector<int>> ans;
        queue<pair<int,int>> q;
        int dr[] = {-1,1,0,0};
        int dc[] = {0,0,-1,1};
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1 && !v[i][j]){
                    int r1 = i, c1 = j;
                    int r2 = i, c2 = j;
                    q.push({i,j});
                    v[i][j] = 1;
                    while(!q.empty()){
                        auto [r,c] = q.front();
                        q.pop();
                        r2 = max(r2,r);
                        c2 = max(c2,c);
                        for(int d=0;d<4;d++){
                            int nr = r + dr[d];
                            int nc = c + dc[d];
                            if(nr>=0 && nr<m && nc>=0 && nc<n && land[nr][nc] == 1 && !v[nr][nc]){
                                v[nr][nc] = 1;
                                q.push({nr,nc});
                            }
                        }
                    }
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }
        return ans;
    }
};