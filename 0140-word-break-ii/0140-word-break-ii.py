class Solution:
    def wordBreak(self, s: str, wordDict: List[str]) -> List[str]:
        word_set = set(wordDict)
        max_len = max((len(w) for w in wordDict), default=0)
        memo = {}

        def dfs(start: int) -> List[str]:
            if start in memo:
                return memo[start]
            if start == len(s):
                return [""]

            results = []
            for end in range(start + 1, min(len(s), start + max_len) + 1):
                word = s[start:end]
                if word in word_set:
                    for sub in dfs(end):
                        results.append(word if not sub else f"{word} {sub}")

            memo[start] = results
            return results

        return dfs(0)