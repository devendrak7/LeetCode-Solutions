class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        for (auto &ch : s) {
            freq[ch]++;
        }
        if (freq.size()<=k) return 0;
        vector<int> counts;
        for (auto &pair : freq) {
            counts.push_back(pair.second);
        }
        sort(counts.begin(),counts.end());
        
        int del = 0;
        int extra = counts.size() - k;
        for (int i=0;i<extra;i++) {
            del+=counts[i];
        }
        return del;
    }
};
