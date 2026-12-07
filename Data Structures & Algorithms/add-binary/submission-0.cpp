class Solution {
public:
    string addBinary(string a, string b) {
        string res = "";
        int carry = 0;

        reverse(a.begin(), a.end());
        reverse(b.begin(), b.end());

        for (int i = 0; i < max(a.size(), b.size()); i++) {
            int digitA = (i < a.size()) ? a[i] - '0' : 0;
            int digitB = (i < b.size()) ? b[i] - '0' : 0;

            int sum = digitA + digitB + carry;

            res.push_back((sum % 2) + '0');

            carry = sum / 2;
        }
        if (carry > 0) {
            res.push_back('1');
        }

        reverse(res.begin(), res.end());

        return res;
    }
};