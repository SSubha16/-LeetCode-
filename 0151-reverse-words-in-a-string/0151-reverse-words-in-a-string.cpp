class Solution {
public:
    string reverseWords(string s) {
        // 1. Reverse the entire string
        reverse(s.begin(), s.end());
        
        int n = s.size();
        int idx = 0; // Write pointer for the final result
        
        for (int start = 0; start < n; ++start) {
            if (s[start] != ' ') {
                // Add a single space before the next word (except the first word)
                if (idx != 0) s[idx++] = ' ';
                
                // Find the end of the current word and shift characters
                int end = start;
                while (end < n && s[end] != ' ') {
                    s[idx++] = s[end++];
                }
                
                // 2. Reverse the individual word back to normal
                reverse(s.begin() + idx - (end - start), s.begin() + idx);
                
                // Move start pointer to the end of the word
                start = end;
            }
        }
        
        // 3. Resize to trim trailing leftover characters
        s.resize(idx);
        return s;
    }
};