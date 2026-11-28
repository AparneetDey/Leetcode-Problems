class Solution {
public:
    bool checkString(string s) {
        bool found = false;

        for(auto c : s) {
            if(c == 'a') {
                if(found) return false;
            }
            if(c == 'b') {
                found = true;
            }
        }

        return true;
    }
};