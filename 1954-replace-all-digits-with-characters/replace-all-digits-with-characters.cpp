class Solution {
public:
    char shift(char ch, int x) {
         return ch + x;
    }
    string replaceDigits(string s) {
        for(int i = 1; i < s.length(); i += 2){
            int x = s[i] - '0';
            s[i] = shift(s[i-1], x);
        }
        return s;
    }
};