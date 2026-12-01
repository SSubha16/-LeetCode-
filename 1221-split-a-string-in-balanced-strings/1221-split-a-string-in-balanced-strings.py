class Solution:
    def balancedStringSplit(self, s: str) -> int:
        balance = 0
        splits = 0
        
        for ch in s:
            balance += 1 if ch == 'L' else -1
            if balance == 0:
                splits += 1
                
        return splits