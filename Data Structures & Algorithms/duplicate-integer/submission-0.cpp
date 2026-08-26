class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> frequencyMap;

        for(int num:nums)
            frequencyMap[num]++;

        for(auto num:frequencyMap){
            if(num.second > 1){
                return true;
            }
        }
        return false;
    }
};