class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> m;
        int n = nums.size();
        for(int i=0;i<n;i++){
            m[nums[i]] = i;
        }
        for(int i=0;i<operations.size();i++){
            nums[m[operations[i][0]]] = operations[i][1];
            m[operations[i][1]] = m[operations[i][0]];
            m.erase(operations[i][0]);
        }
        return nums;
    }
};