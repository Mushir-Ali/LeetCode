class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        int n = nums.size();
        long long sum = 0;
        long long val = LLONG_MAX;
        int ind = -1;
        for(int i=0; i<n; i++){
            sum += nums[i];
            int left = sum/(i+1);
            int right = (i==n-1) ? 0 : (total-sum)/(n-i-1);
            int avg = abs(left-right);
            if(avg<val){
                val=avg;
                ind=i;
            }
        }
        return ind;
    }
};