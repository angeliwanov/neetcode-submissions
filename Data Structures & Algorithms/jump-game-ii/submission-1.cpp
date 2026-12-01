class Solution {
public:
    int jump(vector<int>& nums) {
        int l {0};
        int r {0};
        int jumps {0};

        while (r < nums.size() - 1) {
            int nxt {0};
            for (size_t i = l; i < r + 1; ++i) {
                nxt = max(nxt, static_cast<int>(i) + nums[i]);                
            }
            l = r;
            r = nxt;
            ++jumps;
        }

        return jumps;
    }
};
