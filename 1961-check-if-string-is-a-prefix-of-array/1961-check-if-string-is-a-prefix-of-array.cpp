class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string curr = "";

        for(auto w : words) {
            curr += w;
            if(s == curr) return true;

            if(s.size() < curr.size()) break;
        }

        return false;
    }
};