class Solution {
public:
    string maskPII(string s) {
        auto atPos = s.find('@');
        if (atPos != string::npos) {
            for (char& c : s) {
                c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
            }
            return string(1, s[0]) + "*****" + s.substr(atPos - 1);
        }

        string digits;
        for (char c : s) {
            if (isdigit(static_cast<unsigned char>(c))) {
                digits.push_back(c);
            }
        }

        int n = static_cast<int>(digits.size());
        int countryLen = n - 10;
        string last4 = digits.substr(n - 4);

        if (countryLen == 0) {
            return "***-***-" + last4;
        }
        return "+" + string(countryLen, '*') + "-***-***-" + last4;
    }
};