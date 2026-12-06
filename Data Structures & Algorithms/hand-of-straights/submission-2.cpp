class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (static_cast<int>(hand.size()) % groupSize != 0) {
            return false;
        }
        unordered_map<int, int> nums;        
        for (const auto& num: hand) {
            ++nums[num];
        }
        std::sort(hand.begin(), hand.end());
        
        for (const auto& num: hand) {
            if (nums[num] != 0) {
                for (int i = num; i < num + groupSize; ++i) {                    
                    if (nums[i] == 0) {
                        return false;
                    }
                    --nums[i];
                }
            }
        }

        return true;
    }
};
