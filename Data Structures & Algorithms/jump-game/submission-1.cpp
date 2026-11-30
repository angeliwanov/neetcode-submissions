class Solution {
public:
    bool canJump(vector<int>& nums) {        
        queue<size_t> q;
        unordered_set<size_t> visited;
        q.push(0);
        visited.insert(0);

        while (!q.empty()) {  
            size_t step = q.front();
            if (step == nums.size() - 1) {
                return true;
            }
            q.pop();
            for (size_t j = 1; j < static_cast<size_t>(nums[step]) + 1; ++j) {
                if (visited.find(step+j) == visited.end()) {
                    visited.insert(step+j);
                    q.push(step+j);
                }
            }
        }

        return false;
    }
};
