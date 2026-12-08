class Solution {
public:
    int minNumberOperations(vector<int>& a) {
        int res = a[0];
        for(int i=0;i<a.size()-1;i++){
            if(a[i]<a[i+1]) res += a[i+1]-a[i];
        }
        return res;
    }
};               