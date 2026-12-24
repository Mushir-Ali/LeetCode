class Solution {
public:
    int search(vector<int>& nums, int target) {
        int ans = -1;
        int s = 0;
        int e = nums.size()-1;
        while(s<=e){
            int m = s+(e-s)/2;
            if(nums[m]<=target){
                ans = m;
                s = m+1;
            }
            else e = m-1;
        }
        if(ans==-1 || nums[ans]==target) return ans;
        return -1;
    }
};