class Solution {
    public int minCut(String s) {
        int n = s.length();
        int[] dp = new int[n];
        for (int i = 0; i < n; i++) {
            dp[i] = i;
        }
        
        for (int center = 0; center < n; center++) {
            // Odd-length palindromes
            expand(s, center, center, dp);
            // Even-length palindromes
            expand(s, center, center + 1, dp);
        }
        
        return dp[n - 1];
    }
    
    private void expand(String s, int l, int r, int[] dp) {
        while (l >= 0 && r < s.length() && s.charAt(l) == s.charAt(r)) {
            dp[r] = (l == 0) ? 0 : Math.min(dp[r], dp[l - 1] + 1);
            l--;
            r++;
        }
    }
}