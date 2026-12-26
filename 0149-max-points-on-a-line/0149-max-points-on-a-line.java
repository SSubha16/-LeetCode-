import java.util.HashMap;
import java.util.Map;

class Solution {
    public int maxPoints(int[][] points) {
        int n = points.length;
        if (n <= 2) return n;
        
        int maxPts = 0;
        
        for (int i = 0; i < n; i++) {
            Map<String, Integer> slopes = new HashMap<>();
            int localMax = 0;
            
            for (int j = i + 1; j < n; j++) {
                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];
                
                if (dx == 0) {
                    dy = 1; // Vertical line
                } else if (dy == 0) {
                    dx = 1; // Horizontal line
                } else {
                    int g = gcd(Math.abs(dx), Math.abs(dy));
                    dx /= g;
                    dy /= g;
                    if (dx < 0) {
                        dx = -dx;
                        dy = -dy;
                    }
                }
                
                String key = dy + "," + dx;
                int count = slopes.getOrDefault(key, 0) + 1;
                slopes.put(key, count);
                localMax = Math.max(localMax, count);
            }
            
            // +1 to include the anchor point points[i]
            maxPts = Math.max(maxPts, localMax + 1);
        }
        
        return maxPts;
    }
    
    private int gcd(int a, int b) {
        return b == 0 ? a : gcd(b, a % b);
    }
}