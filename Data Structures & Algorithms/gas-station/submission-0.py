class Solution:
    def canCompleteCircuit(self, gas: List[int], cost: List[int]) -> int:
        m = 0
        n = len(gas)
        res = -1
        total = 0
        for i in range(n):
            curr = gas[i] - cost[i]        
            total += curr
            nxt = gas[(i+1)%n] - cost[(i+1)%n]             
            if curr >= 0 and curr + nxt >= m:
                m = curr + nxt
                res = i
        return -1 if total < 0 else res