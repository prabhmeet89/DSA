class Solution:
    def appealSum(self, s: str) -> int:
        n = len(s)
        last_seen = {}  # Tracks the most recent index of each character
        total_appeal = 0
        
        for i, ch in enumerate(s):
            prev = last_seen.get(ch, -1)
            total_appeal += (i - prev) * (n - i)
            last_seen[ch] = i
            
        return total_appeal