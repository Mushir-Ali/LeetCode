class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int>mp;
        for(auto i:nums){
            mp[i]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(auto i:mp){
            pq.push({i.second,i.first});
            if(pq.size()>k) pq.pop();
        }
        nums.clear();
        nums.resize(0);
        while(!pq.empty()){
            nums.push_back(pq.top().second);
            pq.pop();
        }
        return nums;
    }
};