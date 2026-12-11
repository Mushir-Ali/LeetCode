
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(m < n) return false;
        vector<int> prefix(n, 1e9);
        vector<int> suffix(n, -1);
        int j = 0;
        for(int i = 0; i < m && j < n; i++) {
            if(s[j] == t[i]) {
                prefix[j] = i;
                j++;
            }
        }
        if(j == n) return true;
        j = n - 1;
        for(int i = m - 1; i >= 0 && j >= 0; i--) {
            if(s[j] == t[i]) {
                suffix[j] = i;
                j--;
            }
        }
        for(int i = 0; i < n; i++) {
            int left = (i == 0 ? -1 : prefix[i - 1]);
            int right = (i == n - 1 ? m : suffix[i + 1]);
            if(left + 1 < right) return true;
        }
        return false;
    }
};
