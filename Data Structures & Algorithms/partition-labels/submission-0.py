class Solution:
    def partitionLabels(self, s: str) -> List[int]:        
        count = Counter(s)        
        seen = set()        
        res = []
        i = 0
        
        for ch in s:
            i += 1
            if ch not in seen:
                seen.add(ch)
            count[ch] -= 1            
            if count[ch] == 0:
                seen.remove(ch)
            if not seen:                
                res.append(i)
                i = 0

        return res