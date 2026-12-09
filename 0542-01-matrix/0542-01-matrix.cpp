class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
         int m = mat[0].size(),n = mat.size();
        vector<vector<int>>res(n,vector<int>(m,INT_MAX));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                queue<tuple<int,int,int>> q;
                q.push({0,i,j});
                if(j!=0 && res[i][j-1]!=INT_MAX){
                    res[i][j] = min(res[i][j],res[i][j-1]+1);
                }
                if(i!=0 && res[i-1][j]!= INT_MAX){
                    res[i][j] = min(res[i][j],res[i-1][j]+1);
                }
                while(!q.empty()){
                    auto [c,l,r] = q.front();
                    q.pop();
                    if(mat[l][r]==0){
                        res[i][j] = min(c,res[i][j]);
                        break;
                    }
                    if(l!=n-1){
                        q.push({c+1,l+1,r});
                    }
                    if(r!=m-1){
                        q.push({c+1,l,r+1});
                    }
                }
            }
        }
        return res;
    }
};