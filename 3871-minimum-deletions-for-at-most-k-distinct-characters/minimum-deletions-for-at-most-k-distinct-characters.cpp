class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        unordered_map<char, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[s[i]]++;
        }
        if (mpp.size() <= k)
            return 0;
        vector<int> v;
        for (auto x : mpp) {
            v.push_back(x.second);
        }
        sort(v.begin(), v.end());
        int deletion = mpp.size() - k;
        int deletes = 0;
        for (int i = 0; i < deletion; i++) {
            deletes += v[i];
        }
        return deletes;
    }
};