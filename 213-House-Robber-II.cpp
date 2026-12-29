class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        int ans = 0;
        int m1 = 0, m2 = 0;
        for(int i = 0; i < n-1; i++) {
            int curr = max(m1, nums[i] + m2);
            m2 = m1;
            m1 = curr;
        }
        ans = m1;
        m1 = 0;
        m2 = 0;
        for(int i = 1; i < n; i++) {
            int curr = max(m1, nums[i] + m2);
            m2 = m1;
            m1 = curr;
        }
        return max(ans, m1);
    }
};