/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int deepestLeavesSum(TreeNode* root) {
        queue<tuple<TreeNode*,int>> q;
        map<int,vector<int>> m;
        int res = 0,i = 1;
        q.push({root,1});
        while(!q.empty()){
            auto [a,c] = q.front();
            m[c].push_back(a->val);
            q.pop();
            if(c>=i){
                i = c;
            }
            if(a->left!=NULL){
                q.push({a->left,c+1});
            }
            if(a->right!=NULL){
                q.push({a->right,c+1});
            }
        }
        for(int j=0;j<m[i].size();j++){
            res += m[i][j];
        }
        return res;
    }
};