class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        std::sort(intervals.begin(), intervals.end());
        vector<int> res (queries.size(), -1);
        auto cmp = [](const pair<int,int>& p1, const pair<int,int>& p2) {return p1.first > p2.first;};
        priority_queue<pair<int,int>, vector<pair<int,int>>, decltype(cmp)> pq;
        vector<pair<int, size_t>> ordered_queries;
        for (size_t i = 0; i < queries.size(); ++i) {
            ordered_queries.emplace_back(queries[i], i);
        }
        std::sort(ordered_queries.begin(), ordered_queries.end());
        size_t i {0};

        for (const auto& [q, idx] : ordered_queries) {
            while (i < intervals.size() && intervals[i][0] <= q) {
                pq.push({intervals[i][1] - intervals[i][0] + 1, intervals[i][1]});
                ++i;
            }

            while (!pq.empty() && q > pq.top().second) {
                pq.pop();
            }

            if (!pq.empty()) {
                res[idx] = pq.top().first;
            }
        }
        return res;
    }
};
