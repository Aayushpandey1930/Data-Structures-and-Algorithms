class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        for (const string& word : words){
            for(auto c : word){
                if(i == s.length() || s[i] != c){
                    return false;
                }
                i++;
            }
            if(i == s.length()){
                return true;
            }
        }
        return false;
    }
};