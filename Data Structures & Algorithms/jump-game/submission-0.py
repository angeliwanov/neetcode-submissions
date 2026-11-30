class Solution:
    def canJump(self, nums: List[int]) -> bool:        
        def dfs(idx):
            if idx >= len(nums) - 1:
                return True
            
            if idx in cache:
                return cache[idx]

            for i in range(nums[idx],0,-1):
                if dfs(idx+i):
                    cache[idx+i] = True
                    return True
            
            cache[idx] = False
            return False
        
        cache = dict()
        return dfs(0)