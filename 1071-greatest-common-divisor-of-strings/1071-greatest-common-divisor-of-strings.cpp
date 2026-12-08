class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if(str1 + str2 == str2 + str1) {
            int m = str1.length();
            int n = str2.length();

            int gcd = __gcd(m, n);

            return str1.substr(0, gcd);
        }
        else {
            return "";
        }
    }
};