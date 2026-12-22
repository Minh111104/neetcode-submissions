class Solution {
public:
    int lengthOfLastWord(string s) {
        int length = 0;

        for (int i = s.size() - 1; i >= 0; --i) {
            if (s[i] == ' ' && length == 0) {
                continue;
            }
            if (s[i] == ' ' && length != 0) {       // it's the end of the last word
                return length;
            }
            if (s[i] != ' ') {      // count the length of the last word
                length++;
            }
        }
        return length;
    }
};