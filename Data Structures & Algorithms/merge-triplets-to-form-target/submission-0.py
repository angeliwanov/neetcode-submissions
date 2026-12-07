class Solution:
    def mergeTriplets(self, triplets: List[List[int]], target: List[int]) -> bool:
        res = [0] * len(target)

        for t in triplets:
            skip = False
            for i in range(len(t)):
                if t[i] > target[i]:
                    skip = True
                    break
            if not skip:
                for i in range(len(t)):
                    if t[i] == target[i]:
                        res[i] = 1
        
        return sum(res) == len(res)