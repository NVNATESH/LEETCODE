class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if(n==1) return {0};
        int d = edges.size();
        vector<int> depth(n,0);
        queue<int> q;
        vector<vector<int>> v(n);
        for(int i=0;i<edges.size();i++){
            int a = edges[i][0],b = edges[i][1];
            v[a].push_back(b);
            v[b].push_back(a);
            depth[a]++;
            depth[b]++;
        }
        for(int i = 0;i<n;i++){
            if(depth[i]==1){
                q.push(i);
            }
        }
        int a = n;
        while(a>2){
            int c = q.size();
            a -= c;
            for(int i=0;i<c;i++){
                int r = q.front();
                q.pop();
                for(auto it: v[r]){
                    depth[it]--;
                    if(depth[it]==1) q.push(it);
                }
            }
        }
        vector<int> res;
        while(!q.empty()){
            res.push_back(q.front());
            q.pop();
        }
        return res;
    }
};