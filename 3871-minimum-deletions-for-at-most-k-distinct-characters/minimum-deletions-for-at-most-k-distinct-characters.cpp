class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> um;
        for (char c : s) {
            um[c]++;
        }

        if (um.size() <= k) return 0;
        vector<int> freqs;
        for (auto& p : um) {
            freqs.push_back(p.second);
        }
        sort(freqs.begin(), freqs.end());
        int deletions = 0;
        int toRemove = freqs.size() - k;
        for (int i = 0; i < toRemove; i++) {
            deletions += freqs[i];
        }

        return deletions;
    }
};