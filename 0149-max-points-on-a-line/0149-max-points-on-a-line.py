from collections import defaultdict
from math import gcd
from typing import List

class Solution:
    def maxPoints(self, points: List[List[int]]) -> int:
        n = len(points)
        if n <= 2:
            return n
            
        max_pts = 0
        
        for i in range(n):
            slopes = defaultdict(int)
            local_max = 0
            x1, y1 = points[i]
            
            for j in range(i + 1, n):
                x2, y2 = points[j]
                dx = x2 - x1
                dy = y2 - y1
                
                if dx == 0:
                    slope = (1, 0)  # Vertical line
                elif dy == 0:
                    slope = (0, 1)  # Horizontal line
                else:
                    g = gcd(dx, dy)
                    dx //= g
                    dy //= g
                    if dx < 0:
                        dx, dy = -dx, -dy
                    slope = (dy, dx)
                    
                slopes[slope] += 1
                local_max = max(local_max, slopes[slope])
                
            # +1 to include the anchor point points[i]
            max_pts = max(max_pts, local_max + 1)
            
        return max_pts