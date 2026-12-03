class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int,int> m;
        int n = nums1.size(),res = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                m[nums3[i]+nums4[j]]++;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int a = nums1[i]+nums2[j];
                int b = -1 * a;
                res += m[b];
            }
        }
        return res;
    }
};