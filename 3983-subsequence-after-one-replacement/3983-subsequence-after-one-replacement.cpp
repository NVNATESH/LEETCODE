class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();
        int i0 = 0, i1 = 0, j = 0;
        while (i1 < m && j < n) {
            char c = t[j];
            if (s[i1] == c) {
                i1++;
            }
            i1 = max(i1, i0 + 1);
            if (s[i0] == c) {
                i0++;
            }
            j++;
        }
        return i1 == m;
    }
};