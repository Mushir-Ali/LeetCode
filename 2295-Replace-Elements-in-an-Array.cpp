
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> pos(1000001, -1);

        // Store value -> index
        for (int i = 0; i < nums.size(); i++) {
            pos[nums[i]] = i;
        }

        // Perform operations
        for (auto &op : operations) {
            int oldVal = op[0];
            int newVal = op[1];

            int idx = pos[oldVal];

            nums[idx] = newVal;

            pos[oldVal] = -1;
            pos[newVal] = idx;
        }

        return nums;
    }
};
