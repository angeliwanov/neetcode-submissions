class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int m {-1};
        int res {0};
        int total {0};
        for (size_t i = 0; i < gas.size(); ++i) {
            int curr {gas[i] - cost[i]};
            int nxt {gas[(i+1)%gas.size()] - cost[(i+1)%cost.size()]};
            total += curr;
            if (curr >= 0 && curr + nxt > m) {
                m = curr + nxt;
                res = i;
            }
        }

        return total < 0 ? -1 : res;
    }
};
