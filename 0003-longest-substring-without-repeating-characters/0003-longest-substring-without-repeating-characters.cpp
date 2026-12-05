class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> charPos(256, -1);
        int maxLength = 0;
        int windowStart = 0;

        for (int windowEnd = 0; windowEnd < s.length(); ++windowEnd) {
            unsigned char currentChar = s[windowEnd];
            if (charPos[currentChar] >= windowStart) {
                windowStart = charPos[currentChar] + 1;
                }
                charPos[currentChar] = windowEnd;
                maxLength = max(maxLength, windowEnd - windowStart + 1);
                }

                return maxLength;
            }
    
    
};