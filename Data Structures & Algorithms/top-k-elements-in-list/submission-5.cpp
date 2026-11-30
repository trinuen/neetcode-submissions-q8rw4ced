class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<vector<int>> rank(nums.size()+1);
        unordered_map<int, int> freq;
        for (auto &n: nums){
            freq[n]++;
        }
        for (auto &[key, val]: freq){
            rank[val].push_back(key);
        }
        vector<int> res;
        for (int i=rank.size()-1; 0 <= i; i--){
            for (int j=rank[i].size()-1; 0 <= j; j--){
                res.push_back(rank[i][j]);
                if (res.size() == k){
                    return res;
                }
            }
        }
        return res;
    }
};
