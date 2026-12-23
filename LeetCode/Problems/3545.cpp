class Solution {
   public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        for (char c : s) {
            freq[c]++;
        }
        int count = 0;
        while (freq.size() > 0) {
            if (k >= freq.size()) {
                break;
            }
            int mini = INT_MAX;
            char key;
            for (auto p : freq) {
                if (mini > p.second) {
                    mini = p.second;
                    key = p.first;
                }
            }
            count += mini;
            freq.erase(key);
        }
        return count;
    }
};