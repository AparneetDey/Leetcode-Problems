class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int ans = 0;

        for(auto w : words) {
            if(pref == w.substr(0, pref.size())) ans++;
        }

        return ans;
    }
};