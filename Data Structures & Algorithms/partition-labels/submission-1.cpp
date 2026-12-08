class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_set<char> seen;
        unordered_map<char, int> count;
        for (const auto& ch: s) {
            ++count[ch];
        }
        vector<int> res;
        int len {0};

        for (const auto& ch: s) {
            ++len;
            if (seen.find(ch) == seen.end()) {
                seen.insert(ch);
            }
            --count[ch];
            if (count[ch] == 0) {
                seen.erase(ch);
            }
            if (seen.empty()){
                res.push_back(len);
                len = 0;
            }
        }
        return res;
    }
};
