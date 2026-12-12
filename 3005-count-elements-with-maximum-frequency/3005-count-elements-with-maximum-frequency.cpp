class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map <int ,int> mpp;
        int maxFreq =0;
        for(int i =0;i<nums.size();i++){
            mpp[nums[i]]++;
            maxFreq =max(maxFreq,mpp[nums[i]]);
        }
        int total =0;
        for(auto& n :mpp){
            if(n.second==maxFreq){
                total =total + maxFreq;
            }
        }
        return total;
    }
};