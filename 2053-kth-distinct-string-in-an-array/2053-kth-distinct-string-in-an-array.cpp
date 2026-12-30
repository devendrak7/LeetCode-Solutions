class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> um;
        for(const auto &str : arr){
            um[str]++;
        }
        for(const auto &str:arr){
            if(um[str]==1){
                k--;
                if(k==0) return str;
            }
        }    
        return "";
    }
};