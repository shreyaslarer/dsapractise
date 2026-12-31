class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n = static_cast<int>(s.size());
        vector<int> lps(n, 0);

        for (int i = 1, len = 0; i < n; ) {
            if (s[i] == s[len]) {
                lps[i++] = ++len;
            } else if (len > 0) {
                len = lps[len - 1];
            } else {
                ++i;
            }
        }

        int longest_prefix_suffix = lps[n - 1];
        int period = n - longest_prefix_suffix;
        return longest_prefix_suffix > 0 && (n % period == 0);
    }
};