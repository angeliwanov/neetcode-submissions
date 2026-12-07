class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<int> match (target.size(), 0);

        for (const auto& t: triplets) {
            bool check {true};
            for (size_t i = 0; i < t.size(); ++i) {
                if (t[i] > target[i]) {
                    check = false;
                    break;
                }
            }
            if (check) {
                for (size_t i = 0; i < t.size(); ++i) {
                    if (t[i] == target[i]) {
                        match[i] = 1;  
                    }
                }    
            }
        }   

        return std::find(match.begin(), match.end(), 0) == match.end();

    }
};
