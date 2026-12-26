class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans(101,0);
        int n = bulbs.size();
        for(int i=0;i<n;i++){
            ans[bulbs[i]] = 1-ans[bulbs[i]];
        }
        vector<int>v;
        for(int i=0;i<=100;i++){
            if(ans[i]) v.push_back(i);
        }
        return v;
    }
};