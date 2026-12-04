class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        if(n==2){
            reverse(nums.begin(),nums.end());
            return nums;
        }
        vector<int>p(n);
        vector<int>s(n);
        vector<int>x(n);
        p[0] = nums[0];
        s[n-1] = nums[n-1];
        for(int i=1;i<=n-2;i++){
            p[i] = p[i-1]*nums[i];
        }
        for(int i=n-2;i>=1;i--){
            s[i] = s[i+1]*nums[i];
        }
        x[0] = s[1];
        x[n-1] = p[n-2];
        for(int i=1;i<=n-2;i++){
            x[i] = p[i-1]*s[i+1];
        }
        return x;
    }
};