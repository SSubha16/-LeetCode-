#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minCut(string s) {
        int n = s.size();
        vector<int> dp(n);
        for (int i = 0; i < n; ++i) {
            dp[i] = i;
        }
        
        for (int center = 0; center < n; ++center) {
            // Odd-length palindromes
            for (int l = center, r = center; l >= 0 && r < n && s[l] == s[r]; --l, ++r) {
                dp[r] = (l == 0) ? 0 : min(dp[r], dp[l - 1] + 1);
            }
            // Even-length palindromes
            for (int l = center, r = center + 1; l >= 0 && r < n && s[l] == s[r]; --l, ++r) {
                dp[r] = (l == 0) ? 0 : min(dp[r], dp[l - 1] + 1);
            }
        }
        
        return dp[n - 1];
    }
};