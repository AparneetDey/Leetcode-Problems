class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int ans = 0;

        for(auto w : words) {
            string sub = s.substr(0, w.size());

            if(w == sub) ans++;
        }

        return ans;
    }
};