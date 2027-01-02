class Solution {
public:
    int secondHighest(string s) {
        unordered_map<int, int> mpp;
        int secondmax = -1;
        int maxi = -1;
        for (auto x : s) {
            if (isdigit(x)) {
                int digit = x - '0';
                if (digit > maxi) {
                    secondmax = maxi;
                    maxi = digit;
                } else if (digit < maxi && digit > secondmax) {
                    secondmax = digit;
                }
            }
        }
        return secondmax;
    }
};