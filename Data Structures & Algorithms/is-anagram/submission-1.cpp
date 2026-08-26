class Solution {
   public:
    bool isAnagram(string s, string t) {
        vector<int> frequencyMap1(26, 0);
        vector<int> frequencyMap2(26, 0);

        for (char ch : s) {
            char low = tolower(ch);

            if (low >= 'a' && low <= 'z') {
                frequencyMap1[low - 'a']++;
            }
        }

        for (char ch : t) {
            char low = tolower(ch);

            if (low >= 'a' && low <= 'z') {
                frequencyMap2[low - 'a']++;
            }
        }

        return frequencyMap1 == frequencyMap2;
    }
};
