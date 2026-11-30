from typing import List

class Solution:
    def partition(self, s: str) -> List[List[str]]:
        result = []
        path = []

        def backtrack(start: int):
            if start == len(s):
                result.append(path[:])
                return

            for end in range(start, len(s)):
                substring = s[start:end + 1]
                if substring == substring[::-1]:
                    path.append(substring)
                    backtrack(end + 1)
                    path.pop()

        backtrack(0)
        return result