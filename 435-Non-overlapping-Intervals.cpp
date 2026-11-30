class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& t) {
        sort(t.begin(),t.end());
        int s = t[0][0];
        int e = t[0][1];
        int ans = 0;
        int n = t.size();
        for(int i=0;i<n;i++){
            cout<<t[i][0]<<","<<t[i][1]<<" ";
        }
        for(int i=1;i<n;i++){
            if(t[i][0]<e){
                ans++;
                e = min(e,t[i][1]);
            }
            else{
                e = t[i][1];
            }
        }
        return ans;
    }
};