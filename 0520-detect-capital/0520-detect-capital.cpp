class Solution {
public:
    bool detectCapitalUse(string word) {
        int upperCount = 0;

        // 1. Count how many uppercase letters are in the word
        for (char c : word) {
            if (isupper(c)) {
                upperCount++;
            }
        }

        // 2. Check the 3 valid rules
        if (upperCount == word.size()) return true;               // All uppercase (e.g., "USA")
        if (upperCount == 0) return true;                         // All lowercase (e.g., "leetcode")
        if (upperCount == 1 && isupper(word[0])) return true;     // Only 1st letter uppercase (e.g., "Google")

        return false; // Everything else is invalid (e.g., "FlaG")
    }
};