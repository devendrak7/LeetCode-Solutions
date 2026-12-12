class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // int n = nums.size();  // time limit exceeded
        // for(int i = 0 ; i < n ; i++){
        //     for(int j = i+1 ; j < n ; j++){
        //     if (nums[i]==nums[j]) return true;
        //     }
        // }
        unordered_set<int> seen;
        for(int i = 0; i < nums.size(); i++) {
            if(seen.count(nums[i])) {
                return true;
            }
            seen.insert(nums[i]);
        }
        return false;
    }
};


