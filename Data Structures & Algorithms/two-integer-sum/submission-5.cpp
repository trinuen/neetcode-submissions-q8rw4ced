class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i=0; i < size(nums); i++){
            int want = target - nums[i];
            if (seen.contains(want)){
                return {seen[want], i};
            } else{
                seen[nums[i]] = i;
            }
        }
    }
};
