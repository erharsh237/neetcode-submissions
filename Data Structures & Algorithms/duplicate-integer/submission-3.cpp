class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> frequenceMap;

        for(int num : nums){
            frequenceMap[num]++;
        }

        for(auto num : frequenceMap){
            if(num.second > 1)
                return true;
        }
        return false;
    }
};