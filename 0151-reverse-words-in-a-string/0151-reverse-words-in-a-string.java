class Solution {
    public String reverseWords(String s) {
        // Split by one or more spaces after trimming leading/trailing spaces
        String[] words = s.trim().split("\\s+");
        StringBuilder sb = new StringBuilder();
        
        // Append words in reverse order
        for (int i = words.length - 1; i >= 0; i--) {
            sb.append(words[i]);
            if (i > 0) {
                sb.append(" ");
            }
        }
        
        return sb.toString();
    }
}