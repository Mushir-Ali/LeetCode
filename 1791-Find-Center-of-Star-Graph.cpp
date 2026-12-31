class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int m = 1e5;
        int n = edges.size();
        vector<int>freq(m+1);
        for(int i=0;i<n;i++){
            freq[edges[i][0]]++;
            freq[edges[i][1]]++;
        }
        for(int i=0;i<=m;i++){
            if(freq[i]==n) return i;
        }
        return -1;
    }
};