class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower, int upper) {
        vector<vector<int>> res;
        vector<int> v(100001,0);
        for(int i=0;i<nums.size();i++){
            v[nums[i]] = 1;
        }
        int a = -1;
        for(int i=lower;i<=upper;i++){
            if(v[i]==1){
                if(a!=-1){
                    if(i-1>=lower && v[i-1]==1) continue;
                    res.push_back({a,i-1});
                    a = -1;
                }
            }
            if(v[i]==0 && a==-1){
                a = i;
            } 
        }
        if(a!=-1){
            res.push_back({a,upper});
        }
        return res;
    }
};