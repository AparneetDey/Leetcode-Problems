class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> counts(26, 0);

        for(auto c : s) {
            counts[c - 'a']++;
        }

        sort(counts.rbegin(), counts.rend());

        int ans = 0;
        for(int i = k; i<26; i++) {
            if(counts[i] == 0) break;
            ans += counts[i];
        }

        return ans;
    }
};