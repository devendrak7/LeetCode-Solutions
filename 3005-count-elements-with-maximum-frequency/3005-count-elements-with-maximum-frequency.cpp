class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int freq[101] = {0};
        int maxFreq = 0;
        for(int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
            maxFreq = max(maxFreq, freq[nums[i]]);
        }
        int total = 0;
        for(int i = 1;i <= 100; i++) {
            if(freq[i] == maxFreq) {
                total = total + maxFreq;
            }
        }

        // unordered_map<int, int> mpp;
        // int maxFreq = 0;
        // for(int i = 0;i < nums.size(); i++) {
        //     mpp[nums[i]]++;
        //     maxFreq = max(maxFreq, mpp[nums[i]]);
        // }
        // int total = 0;
        // for(auto& n : mpp) {
        //     if(n.second == maxFreq) {
        //         total = total + maxFreq;
        //     }
        // }
        
        return total;
    }
};