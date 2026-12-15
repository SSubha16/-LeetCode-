class Solution {
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        unordered_map<int, vector<string>> memo;
        return dfs(0, s, dict, memo);
    }

private:
    vector<string> dfs(int start, const string& s, const unordered_set<string>& dict,
                       unordered_map<int, vector<string>>& memo) {
        if (memo.count(start)) {
            return memo[start];
        }
        if (start == s.length()) {
            return {""};
        }

        vector<string> results;
        // Max word length in constraints is 10
        int maxEnd = min((int)s.length(), start + 10);
        
        for (int end = start + 1; end <= maxEnd; ++end) {
            string word = s.substr(start, end - start);
            if (dict.count(word)) {
                vector<string> subSentences = dfs(end, s, dict, memo);
                for (const string& sub : subSentences) {
                    results.push_back(word + (sub.empty() ? "" : " " + sub));
                }
            }
        }

        return memo[start] = results;
    }
};