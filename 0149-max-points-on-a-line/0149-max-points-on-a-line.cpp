#include <vector>
#include <map>
#include <numeric>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n = points.size();
        if (n <= 2) return n;
        
        int max_pts = 0;
        
        for (int i = 0; i < n; ++i) {
            map<pair<int, int>, int> slopes;
            int local_max = 0;
            
            for (int j = i + 1; j < n; ++j) {
                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];
                
                if (dx == 0) {
                    dy = 1; // Vertical line
                } else if (dy == 0) {
                    dx = 1; // Horizontal line
                } else {
                    int g = std::gcd(dx, dy);
                    dx /= g;
                    dy /= g;
                    if (dx < 0) {
                        dx = -dx;
                        dy = -dy;
                    }
                }
                
                local_max = max(local_max, ++slopes[{dy, dx}]);
            }
            
            // +1 to include the anchor point points[i]
            max_pts = max(max_pts, local_max + 1);
        }
        
        return max_pts;
    }
};