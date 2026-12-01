class Solution:
    def jump(self, nums: List[int]) -> int:        
        jumps = 0
        idx = 0
        while True:                        
            if idx >= len(nums) - 1:
                return jumps                                    
            if idx + nums[idx] >= len(nums) -1:
                return jumps + 1
            nxt = idx + nums[idx]
            jmp = 0
            for i in range(idx+1, min(len(nums), idx+nums[idx]+1)):
                if i + nums[i] >= jmp:
                    jmp = i + nums[i]
                    nxt = i
            idx = nxt            
            jumps += 1
        return jumps
        
