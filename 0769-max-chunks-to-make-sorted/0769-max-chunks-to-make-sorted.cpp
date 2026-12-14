class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        int res = -1,ans = 0;
        for(int i = 0;i<arr.size();i++){
            res = max(res,arr[i]);
            if(res==i) ans++;
        }
        return ans;
    }
};