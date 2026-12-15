class Solution {
    public List<String> wordBreak(String s, List<String> wordDict) {
        Set<String> dict = new HashSet<>(wordDict);
        Map<Integer, List<String>> memo = new HashMap<>();
        return dfs(0, s, dict, memo);
    }

    private List<String> dfs(int start, String s, Set<String> dict, Map<Integer, List<String>> memo) {
        if (memo.containsKey(start)) {
            return memo.get(start);
        }
        if (start == s.length()) {
            return Collections.singletonList("");
        }

        List<String> results = new ArrayList<>();
        // Max word length in constraints is 10
        int maxEnd = Math.min(s.length(), start + 10);

        for (int end = start + 1; end <= maxEnd; end++) {
            String word = s.substring(start, end);
            if (dict.contains(word)) {
                List<String> subSentences = dfs(end, s, dict, memo);
                for (String sub : subSentences) {
                    results.add(sub.isEmpty() ? word : word + " " + sub);
                }
            }
        }

        memo.put(start, results);
        return results;
    }
}